# 🚌 Estrutura de Dados I — 2ª Prova Parcelar (Variante A)

📄 Repositório referente à componente escrita da **2ª Prova Parcelar** da disciplina de **Estrutura de Dados I**, realizada no **Instituto Superior Politécnico de Tecnologias e Ciências (ISPTEC)**.

---

## 🎓 Informações Académicas

* 🏛️ **Instituição:** Instituto Superior Politécnico de Tecnologias e Ciências (ISPTEC)
* 📚 **Disciplina:** Estrutura de Dados I
* 💻 **Curso / Turma:** Engenharia Informática (`EINF3_T1`)
* 🗓️ **Semestre:** 2022/1
* 📅 **Data:** 23/12/2021
* 👩‍🏫 **Docente:** Sílvia António
* 👨‍🎓 **Estudante:** António Ntola (Matrícula: `20200446`)

---

## 🧩 Descrição do Problema (Questão 1)

O objetivo é modelar uma estrutura de dados para gerir informações sobre todas as **rotas** efetuadas por uma empresa de transportes:

* 🛣️ **Rota:** Identificada por um código e associada a um conjunto de pontos de paragem.
* 📍 **Paragem:** Identificada pelo seu nome.

### 🏗️ Arquitetura da Estrutura (Baseada no Esquema)

O modelo ilustrado utiliza uma **multilista** (lista de listas):
1. 🔗 **Lista Principal (Rotas):** Uma lista simplesmente ligada onde cada nó contém os dados da `Rota`, um ponteiro para a sublista de `Paragens` e um ponteiro `Prox` para a rota seguinte.
2. ↔️ **Sublista (Paragens):** Uma lista duplamente ligada associada a cada rota, onde cada nó armazena os dados da `Paragem` e os ponteiros `Ant` (anterior) e `Prox` (próximo).

---

## 📝 Tarefas Solicitadas

* ✅ **1.a.** Definir os tipos abstratos de dados (TADs) necessários para implementar o modelo de acordo com o esquema apresentado *(1,5 valores)*.
* ⚙️ **1.b.** Definir a assinatura de **3 funções** para o tipo `Rota` e **3 funções** para o tipo `Paragem`, sem necessidade de implementação *(3,0 valores)*.
