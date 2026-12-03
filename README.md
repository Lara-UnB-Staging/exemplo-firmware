# Exemplo de firmware — leitura de sensor analógico (ESP32)

Firmware que lê a tensão de um sensor analógico ligado ao ESP32, calcula a média de dez leituras para reduzir o ruído
e envia o valor pela porta serial a cada 100 ms. Serve de exemplo de repositório de firmware no padrão do LARA.

| | |
|---|---|
| **Responsável** | Equipe do LARA |
| **Situação** | exemplo (ativo) |
| **Placa** | ESP32 DevKit |

## Como instalar

1. Instale o [PlatformIO](https://platformio.org/install/ide?install=vscode) no VS Code.
2. Copie `src/config.example.h` para `src/config.h` e preencha o nome e a senha da rede Wi-Fi.

## Como rodar

```bash
pio run --target upload
pio device monitor
```

O monitor mostra uma tensão por linha, em volts.

## Estrutura

| Pasta ou arquivo | O que tem |
|---|---|
| `src/main.cpp` | leitura do sensor e envio pela serial |
| `src/filtro.*` | média das leituras |
| `src/config.example.h` | modelo das configurações locais (o `config.h` real não vai para o repositório) |
| `platformio.ini` | placa e opções de compilação |

## Hardware e interfaces

| Sinal | Pino do ESP32 | Observação |
|---|---|---|
| Saída do sensor | GPIO 34 (ADC1) | de 0 a 3,3 V |
| GND | GND | comum com o sensor |
| Serial | USB | 115200 baud |

## Como contribuir

Veja o [guia de contribuição do LARA](https://github.com/Lara-UnB-Staging/.github/blob/main/CONTRIBUTING.md).

## Licença

[MIT](LICENSE).
