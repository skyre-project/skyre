// name: bnet::Object::`scalar deleting destructor'_8_1414712d0  // src: GUESS (confidence: medium) (sets the vtable 141b1d820 and by the flag frees 8 bytes)
// sub_1414712d0: scalar deleting dtor (vtable store; if (flags&1) free(this, 8); return this)
extern "C" char DAT_141b1e1f8[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1414712d0(void* a1, char a2) {
    *(void**)a1 = DAT_141b1e1f8;
    if (a2 & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 8);
    return a1;
}
