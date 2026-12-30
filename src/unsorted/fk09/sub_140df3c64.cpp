// name: GFxLog::`vector deleting destructor'  // src: LE_MAP (??_EGFxLog@@WM@AEPAXI@Z, matched by vtable slot 0x0 of GFxLog (+0x18))
// Adjustor thunk (-0x18) to sub_140df3ff0
extern "C" void* GFxLog_dtor(void* self, char deleteFlags);  // 140df3ff0

extern "C" void** sub_140df3c64(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return (void**)GFxLog_dtor(subobject - 0x18, deleteFlags);
}
