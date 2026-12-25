// name: hkStreamReader_ReadByte  // src: GUESS (confidence: medium) (reads one byte through slot 4 of the stream; -1 at the end)
// sub_140aa6080: vtable[0x20](obj, &b, 1); return b ? (int)(signed char)b : -1
extern "C" int sub_140aa6080(void* a1) {
    char v2;
    if ((*(unsigned (**)(void*, char*, int))(*(char**)a1 + 0x20))(a1, &v2, 1))
        return v2;
    return -1;
}
