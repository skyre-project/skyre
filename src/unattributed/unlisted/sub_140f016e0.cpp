// name: BSResourceNiBinaryStream::set_endian_swap  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140f016e0 -- BSResourceNiBinaryStream vtable slot 5 (select endian-swapping I/O thunks):
// stores the read thunk at +0x10 and the write thunk at +0x18: (f01910, f01980) when flag == 0,
// (f019f0, f01a70) otherwise.  Returns the read thunk.
extern "C" void BSResourceNiBinaryStream_Read_01910();  // 140f01910
extern "C" void BSResourceNiBinaryStream_Write();  // 140f01980
extern "C" void BSResourceNiBinaryStream_ReadAndEndianSwap();  // 140f019f0
extern "C" void BSResourceNiBinaryStream_WrSwap();  // 140f01a70
typedef void (*Fn)();
extern "C" Fn sub_140f016e0(Fn* self, char flag) {
    Fn w = BSResourceNiBinaryStream_WrSwap;
    if (!flag) w = BSResourceNiBinaryStream_Write;
    Fn r = BSResourceNiBinaryStream_ReadAndEndianSwap;
    if (!flag) r = BSResourceNiBinaryStream_Read_01910;
    self[2] = r;
    self[3] = w;
    return r;
}
