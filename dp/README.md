# 对拍工作区

这里保留可复用的对拍脚本和当前实验源码，运行产物写入 `.tmp/`，由 Git 忽略。

| 文件 | 用途 |
| --- | --- |
| [`dp.py`](./dp.py)、[`dp.cpp`](./dp.cpp) | 编译、生成数据、运行两个解法并比较输出的驱动。 |
| [`data.cpp`](./data.cpp)、[`data.py`](./data.py) | 随机数据生成器。 |
| [`std.cpp`](./std.cpp) | 标准解或暴力解。 |
| [`solve.cpp`](./solve.cpp) | 待测解。 |
| [`tle.cpp`](./tle.cpp)、[`tle.py`](./tle.py) | 当前实验的其他解法。 |

从仓库根目录运行：

```sh
python3 dp/dp.py       # 使用 C++ 生成器
python3 dp/dp.py py    # 使用 Python 生成器
```

脚本持续生成测试，发现输出差异时停止；也可以按 Ctrl+C 中断。复现用输入、输出和差异日志保存在 `.tmp/`。需要长期保留的反例和完成的题目代码，应归档到对应比赛目录。
