// name: GFxLog::`vector deleting destructor'  // src: LE_MAP (??_EGFxLog@@WM@AEPAXI@Z, matched by vtable slot 0x0 of GFxLog (+0x18))
// Adjustor thunk (-0x18) to sub_140df3ff0
extern "C" void* GFxLog_dtor(void* a1, char a2);  // 140df3ff0

extern "C" void** sub_140df3c64(char* a1, char a2) {
    return (void**)GFxLog_dtor(a1 - 0x18, a2);
}
