# 退役杯加强赛

退役杯加强赛（germany / lock / lol / track）标准程序、对拍暴力与数据生成器。

## 题面与题解

- 题面：[Markdown](<退役杯（加强版）.md>) / [PDF](<退役杯（加强版）.pdf>)
- 题解：[Markdown](<退役杯（加强版）题解.md>) / [PDF](<退役杯（加强版）题解.pdf>)

## 题目与文件

| 题目 | 标准程序 | 对拍暴力 | 数据生成器 |
| --- | --- | --- | --- |
| germany | `germany.cpp` | — | `germany_m.cpp` |
| lock | `lock.cpp` | `lock2.cpp` | `lock_m.cpp` |
| lol | `lol.cpp` | `lol2.cpp` | `lol_m.cpp` |
| track | `track.cpp` | — | `track_m.cpp` |

- `*_m.cpp` 为数据生成器，默认输出到标准输出。
- `lol_m.cpp 2` 可生成另一种大规模构造数据；不带参数时生成默认数据。
- `lock2.cpp`、`lol2.cpp` 为小数据对拍用暴力程序。

## 编译与生成数据

```bash
g++ -std=c++17 -O2 -o track track.cpp
g++ -std=c++17 -O2 -o track_m track_m.cpp
./track_m > 1.in
./track < 1.in > 1.out
```

## 数据说明

本仓库不包含测试数据、选手提交源码及评测结果，仅保留数据生成器源码。

## License

GPL-3.0-only，详见 [LICENSE](LICENSE)。
