# 高階語言程式實習 Homework 6

本資料夾包含課本第 10 章 P10-7（Fig 10.2）與 P10-9（Fig 10.3）。原始碼和編譯後執行檔依題目分資料夾放置；`images/` 收錄程式與實際執行輸出、P10-9 流程圖，以及發布後的 GitHub 儲存庫畫面。

## 編譯與執行

在本資料夾以 GCC 編譯：

```powershell
gcc -std=c17 -Wall -Wextra -pedantic P10-7/P10-7.c -o P10-7/P10-7.exe
./P10-7/P10-7.exe

gcc -std=c17 -Wall -Wextra -pedantic P10-9/P10-9.c -o P10-9/P10-9.exe
./P10-9/P10-9.exe
```

P10-7 展示結構變數成員運算子 `.`、結構指標運算子 `->`，以及 `(*pointer).member` 的等價寫法。P10-9 依 Fig 10.3 以 `Card` 結構陣列儲存 52 張牌，填入牌面與花色後交換元素洗牌，再依陣列順序發牌。每次執行的牌序會不同。

## P10-7：結構成員與結構指標

![P10-7 原始碼與執行結果](images/P10-7.png)

## P10-9：結構陣列洗牌與發牌

![P10-9 原始碼與執行結果](images/P10-9.png)

### 流程圖

![P10-9 洗牌與發牌流程圖](images/P10-9-flowchart.png)

### 與 Homework 5 第七題的差異

HW5 第七題以 `int deck[4][13]` 的二維陣列記錄每個花色與牌面的牌號；每次隨機找空格，避免重複，之後依牌號掃描陣列並查表輸出。HW6 P10-9 改用 52 個 `Card` 結構元素，每個元素直接保存牌面和花色字串；先依固定索引完整建立牌組，再以交換元素的方式打亂，發牌時順序走訪陣列即可。因此 HW6 不需用 4×13 格子找空位，也不用按牌號反覆搜尋整副牌。教材圖中的 `rand() % 52` 交換法忠實呈現範例，但並非均勻抽取所有可能排列的洗牌法。

## GitHub 儲存庫

公開儲存庫：[gujiu502-arch/Homework-HW6](https://github.com/gujiu502-arch/Homework-HW6)。

![GitHub 公開儲存庫](images/GitHub.png)

