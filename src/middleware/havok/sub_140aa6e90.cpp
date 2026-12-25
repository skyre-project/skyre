// name: hkErrStream::hkErrStream  // src: HAVOK_SDK (between matched neighbours of the same object 0.627, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkErrStream::hkErrStream(void *,int))
// sub_140aa6e90 -- hkErrStream-style ctor (Havok): base ctor sub_140aaeca0(this,0), set vftable,
// create the sink: p = buf + size - 0x30; this->+0x10 = p ? sub_140aac940(p, buf, size-0x30, true) : 0;
// then sub_140aa2870(this->+0x10).  Returns this.
extern "C" void hkOstream_ctor_aeca0(void*, void*);  // 140aaeca0
extern "C" void* hkBufferedStreamWriter_ctor_ac940(void*, void*, int, bool);  // 140aac940
extern "C" void sub_140aa2870(void*);
extern "C" char vtbl_1419bb118[];  // hkErrStream::vftable

extern "C" void** sub_140aa6e90(void** self, char* buf, int size) {
    hkOstream_ctor_aeca0(self, 0);
    *self = vtbl_1419bb118;
    char* p = buf - 0x30 + size;
    void* r;
    if (p != 0)
        r = hkBufferedStreamWriter_ctor_ac940(p, buf, size - 0x30, true);
    else
        r = 0;
    self[2] = r;
    sub_140aa2870(r);
    return self;
}
