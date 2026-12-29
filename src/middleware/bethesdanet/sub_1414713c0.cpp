// name: bnet::ChunkBuffer::`scalar deleting destructor'  // src: GUESS (confidence: medium) (scalar deleting dtor; set vtable, if (flags&1) free(this, 0x78038); return this)
// sub_1414713c0: scalar deleting dtor; set vtable, if (flags&1) free(this, 0x78038); return this
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b1e1f8[];

extern "C" void** sub_1414713c0(void** self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *self = DAT_141b1e1f8;
    if ((flags & 1) != 0)
        ((void (*)(void**, unsigned int))operator_delete_sized)(self, 0x78038u);
    return self;
}
