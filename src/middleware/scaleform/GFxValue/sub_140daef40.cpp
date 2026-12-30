// name: GASPrototype<GASPointObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASPointObject,GASEnvironment>'s vtable 141a328c8 in the GFx 3.3.94 library)
// Retail: test r8d,r8d; je -> jmp sub_140dae6b0; sub r8d,1; je -> jmp sub_140dae5f0; cmp r8d,1; jne ret;
//         jmp sub_140dae7c0. rcx and rdx are forwarded untouched; any other mode returns at once.
extern "C" char GASPrototype_ForEachChild_GC_ae6b0(char* objectBase, char* collector);  // 140dae6b0
extern "C" long long GASPrototype_ForEachChild_GC_ae5f0(char* self, long long collector);  // 140dae5f0
extern "C" void GASPrototype_ForEachChild_GC_ae7c0(long long objectBase, long long prcc);  // 140dae7c0

extern "C" void sub_140daef40(char* self, char* prcc, int mode) {
    if (mode == 0) {
        GASPrototype_ForEachChild_GC_ae6b0(self, prcc);
        return;
    }
    if (mode == 1) {
        GASPrototype_ForEachChild_GC_ae5f0(self, (long long)prcc);
        return;
    }
    if (mode == 2)
        GASPrototype_ForEachChild_GC_ae7c0((long long)self, (long long)prcc);
}
