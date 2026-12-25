// name: ProcessPackedIdAndIndex  // src: GUESS (confidence: low) (two virtual calls: first with the u32 at args[0], then tail-call with the u16 at args[1]; owner clas)
// sub_1411ebb70: calls vtbl[0x58](obj, *a1), then tail-returns vtbl[0x30](obj, (u16)a1[1]).
// Vtable slots are left as raw offsets because no class header is available.
extern "C" long long sub_1411ebb70(unsigned int* args /* src: GUESS (low) */, char* self /* src: GUESS (medium) */) {
    (*(void (**)(void*, unsigned int))(*(char**)self + 0x58))(self, *args);
    return (*(long long (**)(void*, unsigned short))(*(char**)self + 0x30))(self, *((unsigned short*)args + 2));
}
