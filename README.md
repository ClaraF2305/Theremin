# Teremim

> [Uma frase que descreve o objeto: «Um objeto que faz música quando se movimenta as mãos, para divertimento.»]

![Fotografia principal do protótipo] (https://drive.google.com/file/d/1fi2zlOlZ4I4IMOmqyqzsT-XTFtt5f8FC/view?usp=sharing)

**Trio:** Clara Ferreira · Eva Sousa · Madalena Couto
**Turma:** TL 
**Design de Inovação · Exercício Final de Computação Física · ESELx 2026/27**

---

## a) Conceito / Motivação

Este objeto foi concebido no entuito de criar música a partir do gesto, podendo se manipular o som de forma simples dependendo da aproximação dos sensores. Este objeto foi criado para todos os tipos de pessoas que gostam de música, já que devido ao pouco movimentpo necessário para o tocar, tras a acessibilidade para que qualquer pessoa o possa usar. O objeto provoca divertimento a qualquer pessoa que o use. Este objeto tem a intenção de dar a acessibilidade para todos poderem fazer músioca apenas com movimentos limitados e simples de compreender.

## b) Referências

[Referências conceptuais, artísticas e de design que sustentam o conceito. Para cada uma: link ou imagem + uma frase sobre o que se retira dela.]

- **[Lev Sergeyvich Termen/ Teremim ](https://en.wikipedia.org/wiki/Leon_Theremin)** (https://drive.google.com/file/d/1p_cInx2280pZjj3btkIS1TiLgIbkzwm8/view?usp=sharing) — A partir do Teremim retiramos a facilidade em que apenas com gestos pode se criar um instrumento não convencional
- **[Andrés González / Theremino ](https://projecthub.arduino.cc/tdelatorre/theremino-a-theremin-made-with-arduino-3e661f)** — A partir desta referencia retiramos parte do código e também a ideia base para o objeto.
![Referência visual](https://drive.google.com/file/d/1fi2zlOlZ4I4IMOmqyqzsT-XTFtt5f8FC/view?usp=sharing)

## c) Inputs / Outputs

### Componentes

| Componente | Quantidade | Função no projeto | Input / Output |
|------------|-----------:|-------------------|----------------|
| Arduino UNO | 1 | Microcontrolador (MCU) | — |
| Ultrasonic Distance Sensor V2.0 | [2] | [o que sente] | Input |
| Computador| [1] | [o que faz] | Output |
| Base Shield, Fios, Cabo USB] | [—] | [ligações e alimentação] | — |

### Ligação ao computador (se existir)

| Sentido | O que circula pela porta série | Exemplo |
| Arduino → Computador (output) | valor do sensor ultrasónico | saída de som |

- **Sketch p5.js:** [link para o repositório]
- **GitHub Pages:** [\[link para a página\]](https://claraf2305.github.io/ex.comFORMA1/theremin-arduino.html)

## Esquema do circuito

[Esquema desenhado (Tinkercad, Fritzing ou à mão) e/ou fotografia legível da montagem. Indicar os pinos usados.]

![Esquema do circuito] https://drive.google.com/file/d/1bVpN7iTH-qsXEFc-EaMf5PY4vE7v8din/view?usp=sharing

| [D4] | [SENSOR ULTRASÓNICO VOLUME] |
| [D2] | [SENSOR ULTRASÓNICO NOTA MUSICAL] |
| 5V / GND | [alimentação] |

## d) MCU + Algoritmo

### Como funciona

[Explicar a lógica: o que acontece no `setup()` (uma vez) e a cada volta do `loop()`. Pode ser texto, fluxograma ou pseudocódigo.]

```text
SE [condição, sentir  movimento]
ENTÃO [ação, dá som]
SENÃO [ação, não dá som]
```

### Calibração

[Valores lidos no Serial Monitor e limiares escolhidos.]

| Situação | Valor lido |
|----------|-----------:|
| [mão perto] | [0.00 ] |
| [mão longe] | [53.67 ] |
| **Limiar escolhido** | **[30.00 ]** |

### Código

O código está em [`src/main.cpp`](src/main.cpp) (projeto PlatformIO) e está comentado.

## e) Referências técnicas

[Outros projetos e soluções semelhantes, tutoriais e documentação usados. Para cada um: link + o que foi aproveitado.]

- **[Andrés González / Theremino ](https://link)** — A partir desta referencia retiramos parte do código e também a ideia base para o objeto.

## Registo do protótipo

[Fotografias do protótipo e vídeo de demonstração (máx. 60 s).]

![Protótipo em uso](https://drive.google.com/file/d/1w2iqSVpvYiM4CktTN2V1ybmHMCKnMGx4/view?usp=sharing)

**Vídeo:** [https://drive.google.com/file/d/1okYBzXH5O1tro1G_DOpURL3VPLorSWFj/view?usp=sharing]

## Processo

A nossa primeira intenção era utilizar uma speaker, no entanto não estava a funcionar por isso a solução foi alterar o output para o computador. Os sensores também não estavam a funcionar corretamente pois só davam apenas um tom e volume.

## Uso de IA

o Claude foi usado para alterar o código original de forma a funcionar com os componentes usados e para o computador funcionar como output em vez de uma coluna. Foi também usado para resolução de problemas e geração de um website.

---

## Como reproduzir este projeto

1. Clonar o repositório e abri-lo no VSCode com a extensão **PlatformIO** (**PIO Home → Projects → Add Existing**).
2. Montar o circuito segundo o [esquema](#esquema-do-circuito).
3. Ligar o Arduino por USB e fazer **Upload**.
4. Abrir o **Serial Monitor** (9600 baud) para ver os valores lidos.

Guia completo: [Computação Física com Arduino](https://hacktoimprove.com/classes/Recursos/ComputacaoFisicaArduino/)

https://drive.google.com/file/d/1ryTDD2QcQxA32hXEOsVPIXD6FAGNTbBd/view?usp=sharing
