// name: GASObjectInterface::ToASObject_140d147c0  // src: SCALEFORM_SDK (matching code (stage gap, score 1.000))
// calls vtable+0x10 on obj; if (result-6) <= 0x26 returns obj-0x20 else 0
extern "C" void* sub_140d147c0(void* obj) {
    unsigned r = (*(unsigned (**)(void*))(*(char**)obj + 0x10))(obj);
    if (r - 6 > 0x26)
        return 0;
    return (char*)obj - 0x20;
}
