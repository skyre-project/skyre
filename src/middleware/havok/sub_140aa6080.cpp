// name: hkStreamReader_ReadByte  // src: GUESS (confidence: medium) (reads one byte through slot 4 of the stream; -1 at the end)
// sub_140aa6080: vtable[0x20](obj, &b, 1); return b ? (int)(signed char)b : -1
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
extern "C" int sub_140aa6080(void* stream /* src: GUESS (high) */) {
    char v2;
    if ((*(unsigned (**)(void*, char*, int))(*(char**)stream + 0x20))(stream, &v2, 1))
        return v2;
    return -1;
}
