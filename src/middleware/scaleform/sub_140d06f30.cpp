// name: GFxResourceKey::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.981; declared GFxResourceKey & GFxResourceKey::operator=(GFxResourceKey const &))
// sub_140d06f30 -- assignment for a (object*, context) pair: release the source's reference via vtable slot 1, release the
// destination's old reference via vtable slot 2, then copy both words. Returns dst.
extern "C" void** sub_140d06f30(void** dst, void** src) {
    void* p = src[0];
    if (p) (*(void (**)(void*, void*))(*(char**)p + 8))(p, src[1]);
    p = dst[0];
    if (p) (*(void (**)(void*, void*))(*(char**)p + 0x10))(p, dst[1]);
    dst[0] = src[0];
    dst[1] = src[1];
    return dst;
}
