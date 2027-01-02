// name: GRasterizer::CompareCells  // src: GUESS (confidence: medium) (whether the first cell's x lies before the second's; the cell sort uses it)
// sub_140e862a0 -- less-than on the leading signed dword: *leftKey < *rightKey.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned char sub_140e862a0(const int* leftKey /* src: GUESS (high) */, const int* rightKey /* src: GUESS (high) */) { return (unsigned int)(bool)(*leftKey < *rightKey); }
