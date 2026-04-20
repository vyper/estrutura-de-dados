# Testes

Os testes são compilados e executados via `make`. O `Makefile` descobre automaticamente os arquivos em `tests/lista/test_*.c`.

## Rodar todos os testes
```bash
make test
```

## Rodar apenas um teste
Use `make test-<funcao>`:

```bash
make test-tamanho
make test-esta_cheia
make test-esta_vazia
make test-inserir_fim
make test-inserir_posicao
make test-remover_posicao
make test-remover_elemento
make test-buscar
make test-obter_elemento
```

## Apenas compilar (sem executar)
```bash
make test_lista_buscar
```

## Compilar o programa principal
```bash
make programa
```

## Limpar binários
```bash
make clean
```
