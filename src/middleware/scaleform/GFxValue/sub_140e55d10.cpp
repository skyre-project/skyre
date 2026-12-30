// name: GASStyleSheetObject::Finalize_GC_140e55d10  // src: SCALEFORM_SDK (slot 1 of GASStyleSheetObject's vtable 141a3f550 in the GFx 3.3.94 library)
// sub_140e55d10: calls sub_140e34760(a1+0x68) then tail-jumps to sub_140d125c0(a1)
extern "C" void GFxTextStyleManager_dtor(void* p);  // 140e34760
extern "C" __int64 GASObject_Finalize_GC(void* p);  // 140d125c0

extern "C" __int64 sub_140e55d10(__int64* objectBase /* src: GUESS (medium) */) {
    GFxTextStyleManager_dtor(objectBase + 0xD);
    return GASObject_Finalize_GC(objectBase);
}
