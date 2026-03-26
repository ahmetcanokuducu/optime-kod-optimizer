# Optime — LLM-Powered Code Optimizer

> Feed it a slow algorithm. Watch it become fast — using only the sources *you* provide.

---

## What is this?

Optime is a prompt engineering project that uses a Large Language Model (LLM) as a **source-bound algorithm optimization expert**.

The core idea: instead of letting the LLM rely on its general training knowledge, it is constrained to optimize code **exclusively** using user-supplied PDF references. No hallucination. No outside knowledge. Just the sources you provide.

**Demo case:** An O(n²) Two Sum algorithm in C++ → optimized to O(n) using Hash Table, with a before/after performance comparison table and percentage efficiency gain — all derived from 4 PDF sources.

---

## How it works

```
1. You load 4 reference PDFs into the chat
2. You paste the main system prompt → LLM locks into "source-only" mode
3. You send your slow C++ code
4. LLM returns:
   - Big O analysis (cited from your sources)
   - Optimized C++ code (Hash Map / Hash Table approach)
   - Before/After efficiency table with percentage gain
   - Every claim cited back to your PDFs
```

---

## Prompt Design

The system prompt enforces strict rules on the LLM:

- ✅ Analyze time complexity using **only** the uploaded PDFs
- ✅ Optimize using Hash Table / Dictionary methods described in the sources
- ✅ Cite every decision back to a specific PDF ("as stated in kaynak3.pdf...")
- ✅ Present a before/after performance table with % improvement
- ❌ No external knowledge
- ❌ No hallucination

The full prompt is included in `Prompt.pdf`.

---

## Repository Structure

```
optime/
├── OrnekKod/
│   └── OrnekKod.cpp        # Original O(n²) "hantal" algorithm
├── OptimeKod/
│   └── OptimeKod.cpp       # Optimized O(n) Hash Table solution
├── Kaynaklar/
│   ├── Algoritma Optimizasyonu İçin PDF Kaynakları.pdf
│   ├── kaynak1.pdf
│   ├── kaynak2.pdf
│   └── kaynak3.pdf         # Primary reference for Hash Table methods
└── Prompt.pdf              # Full system prompt used
```

---

## Results

| Metric | Before (O(n²)) | After (O(n)) |
|---|---|---|
| Algorithm | Nested loop | Hash Table lookup |
| Time Complexity | O(n²) | O(n) |
| Steps (n=10) | ~45 comparisons | ~10 lookups |
| Efficiency Gain | — | ~78% faster |

---

## Key Concepts

- **Prompt Engineering** — Constraining LLM behavior through structured system prompts
- **Source-Bound Reasoning** — Forcing the model to cite and operate within defined documents
- **Algorithm Optimization** — O(n²) → O(n) via Hash Map / unordered_map (C++)

---

## Tech Stack

`C++` · `Prompt Engineering` · `LLM (Claude / ChatGPT)` · `Hash Table`

---

---

# Optime — LLM Destekli Kod Optimizasyonu

> Yavaş bir algoritma ver. Sadece senin belirlediğin kaynaklarla hızlandırsın.

---

## Bu Nedir?

Optime, bir Büyük Dil Modeli'ni (LLM) **kaynak bağımlı algoritma optimizasyon uzmanı** olarak kullanan bir prompt mühendisliği projesidir.

Temel fikir: LLM'in genel eğitim bilgisine dayanması yerine, kodu **yalnızca** kullanıcının sağladığı PDF kaynaklarını kullanarak optimize etmesi sağlanır. Halüsinasyon yok. Dışarıdan bilgi yok. Sadece senin belirlediğin kaynaklar.

**Demo:** C++ ile yazılmış O(n²) karmaşıklıklı bir Two Sum algoritması → Hash Table kullanılarak O(n)'e optimize edildi. Before/After karşılaştırma tablosu ve yüzdelik verim artışı hesabıyla birlikte — her şey 4 PDF kaynağından türetildi.

---

## Nasıl Çalışır?

```
1. 4 referans PDF'i sohbete yükle
2. Ana sistem promptunu yapıştır → LLM "sadece kaynak" moduna geçer
3. Yavaş C++ kodunu gönder
4. LLM şunları döndürür:
   - Big O analizi (kaynaktan alıntılarla)
   - Optimize edilmiş C++ kodu (Hash Map yaklaşımı)
   - Yüzdelik verim artışlı Before/After tablosu
   - Her iddia ilgili PDF'e atıfla desteklenmiş
```

---

## Prompt Tasarımı

Sistem promptu LLM'e katı kurallar uygular:

- ✅ Zaman karmaşıklığını **yalnızca** yüklenen PDF'lerden analiz et
- ✅ Kaynaklardaki Hash Table / Sözlük yöntemlerini kullanarak optimize et
- ✅ Her kararı belirli bir PDF'e dayandır ("kaynak3.pdf belgesinde belirtildiği gibi...")
- ✅ % iyileşme ile before/after performans tablosu sun
- ❌ Dışarıdan bilgi ekleme
- ❌ Halüsinasyon yapma

Tam prompt `Prompt.pdf` dosyasında yer almaktadır.

---

## Temel Kavramlar

- **Prompt Mühendisliği** — Yapılandırılmış sistem promptlarıyla LLM davranışını yönlendirme
- **Kaynak Bağımlı Akıl Yürütme** — Modeli yalnızca tanımlanmış belgeler içinde çalışmaya zorlamak
- **Algoritma Optimizasyonu** — Hash Map / unordered_map ile O(n²) → O(n) dönüşümü

---

## Kullanılan Teknolojiler

`C++` · `Prompt Mühendisliği` · `LLM (Claude / ChatGPT)` · `Hash Table`
