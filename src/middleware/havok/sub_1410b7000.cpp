// name: hkConstraintChainCinfo::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkConstraintChainCinfo; destroys the object and frees it when bit 0 of the flags is set)
// sub_1410b7000: deleting-dtor thunk: dtor(this); if (flag & 1) free(this, 0x38); return this
extern "C" void hkConstraintCinfo_dtor_b6df0(void* p);  // 1410b6df0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1410b7000(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    hkConstraintCinfo_dtor_b6df0(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x38);
    return self;
}
