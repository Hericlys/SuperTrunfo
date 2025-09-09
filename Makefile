# Nome do compilador
CC = gcc

# Flags de compilação: -Wall (mostra todos os warnings), -g (gera informações para debug)
CFLAGS = -Wall -g

# Diretórios
SRCDIR = src
INCDIR = include
BUILDDIR = build

# Nome do executável final
TARGET = $(BUILDDIR)/trunfo

# Encontra todos os arquivos .c no diretório src
SOURCES = $(wildcard $(SRCDIR)/*.c)

# Transforma a lista de arquivos .c em uma lista de arquivos .o (objeto) no diretório build
OBJECTS = $(patsubst $(SRCDIR)/%.c, $(BUILDDIR)/%.o, $(SOURCES))

# Regra principal: o que fazer quando você digita 'make'
all: $(TARGET)

# Regra para criar o executável final
# Depende de todos os arquivos objeto (.o)
$(TARGET): $(OBJECTS)
	@mkdir -p $(BUILDDIR)
	$(CC) $(CFLAGS) -o $@ $^

# Regra para compilar cada arquivo .c em um arquivo .o
# O -I$(INCDIR) diz ao compilador para procurar os arquivos .h no nosso diretório include
$(BUILDDIR)/%.o: $(SRCDIR)/%.c
	@mkdir -p $(BUILDDIR)
	$(CC) $(CFLAGS) -I$(INCDIR) -c -o $@ $<

# Regra para limpar os arquivos compilados
# O que fazer quando você digita 'make clean'
clean:
	rm -rf $(BUILDDIR)

.PHONY: all clean