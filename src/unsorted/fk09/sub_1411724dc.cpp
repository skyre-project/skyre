// name: [thunk]:DejaGFxLogger::`scalar deleting destructor'`adjustor{24}'  // src: EXE (adjustor thunk: takes 24 off this and jumps to sub_141172460; RTTI: vtable slot 0 of the DejaGFxLogger base at +18)
// sub_1411724dc: adjustor thunk (-0x18) to sub_141172460
struct _A0x3b91968a__DejaGFxLogger;
extern "C" void* GFxState_dtor_72460(_A0x3b91968a__DejaGFxLogger* self, char deleteFlags);  // 141172460

extern "C" void** sub_1411724dc(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return (void**)GFxState_dtor_72460((_A0x3b91968a__DejaGFxLogger*)(subobject - 0x18), deleteFlags);
}
