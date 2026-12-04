# [Nome do projeto]

> [Uma frase que descreve o objeto: «Um objeto que faz música quando se movimenta as mãos, para divertimento.»]

![Fotografia principal do protótipo](media/foto-principal.jpg)

**Trio:** Clara Ferreira · Eva Sousa · Madalena Couto
**Turma:** TL
**Design de Inovação · Exercício Final de Computação Física · ESELx 2026/27**

---

## a) Conceito / Motivação

Este objeto foi concebido no entuito de criar música a partir do gesto, podendo se manipular o som de forma simples dependendo da aproximação dos sensores. Este objeto foi criado para todos os tipos de pessoas que gostam de música, já que devido ao pouco movimentpo necessário para o tocar, tras a acessibilidade para que qualquer pessoa o possa usar. O objeto provoca divertimento a qualquer pessoa que o use. Este objeto tem a intenção de dar a acessibilidade para todos poderem fazer músioca apenas com movimentos limitados e simples de compreender.

## b) Referências

[Referências conceptuais, artísticas e de design que sustentam o conceito. Para cada uma: link ou imagem + uma frase sobre o que se retira dela.]

- **[Lev Sergeyvich Termen/ Teremim ](https://link)** — A partir do Teremim retiramos a facilidade em que apenas com gestos pode se criar um instrumento não convencional
- **[Andrés González / Theremino ](https://link)** — A partir desta referencia retiramos parte do código e também a ideia base para o objeto.
![Referência visual](media/referencia-01.jpg)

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

![Esquema do circuito](media/esquema.png)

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
| [ex.: luz ambiente] | [ ] |
| [ex.: sensor tapado] | [ ] |
| **Limiar escolhido** | **[ ]** |

### Código

O código está em [`src/main.cpp`](src/main.cpp) (projeto PlatformIO) e está comentado.

## e) Referências técnicas

[Outros projetos e soluções semelhantes, tutoriais e documentação usados. Para cada um: link + o que foi aproveitado.]

- **[Título do tutorial / projeto](https://link)** — [o que foi aproveitado: circuito, parte do código, biblioteca…]
- **[Título do tutorial / projeto](https://link)** — [o que foi aproveitado]

## Registo do protótipo

[Fotografias do protótipo e vídeo de demonstração (máx. 60 s).]

![Protótipo em uso](media/prototipo-01.jpg)

**Vídeo:** [link para YouTube / Vimeo, ou ficheiro em `media/`]

## Processo

[Dificuldades, iterações e decisões: o que não funcionou à primeira, o que mudou e porquê. Possível articulação com o projeto (com)FORMA.]

- **Iteração 1:** [ ]
- **Iteração 2:** [ ]

## Uso de IA

[Que ferramentas de IA foram usadas (ChatGPT, Claude, Copilot…) e para quê. Indicar que partes do código ou do texto foram geradas ou assistidas. Se não foi usada, escrever «Não foi usada IA».]

---

## Como reproduzir este projeto

1. Clonar o repositório e abri-lo no VSCode com a extensão **PlatformIO** (**PIO Home → Projects → Add Existing**).
2. Montar o circuito segundo o [esquema](#esquema-do-circuito).
3. Ligar o Arduino por USB e fazer **Upload**.
4. Abrir o **Serial Monitor** (9600 baud) para ver os valores lidos.

Guia completo: [Computação Física com Arduino](https://hacktoimprove.com/classes/Recursos/ComputacaoFisicaArduino/)
