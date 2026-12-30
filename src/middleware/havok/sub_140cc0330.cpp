// name: hkObjectResource::stealContentsPointer  // src: HAVOK_SDK (vtable slot 0x8 of hkObjectResource, declared by hkObjectResource: void* stealContentsPointer(const char* typeName, hkTypeInfoRegistry* typeRegistry))
// sub_140cc0330: call vfunc+0x30 on self; if it returns nonzero, clear self->+0x10 and self->+0x18, then return its result.
// selffwd fix: retail `mov rax,[rcx]; mov rbx,rcx; call [rax+0x30]` leaves rdx untouched and slot 6 = sub_140cc02a0 reads it (`mov rbp,rdx; test rdx,rdx`); we passed only this.
#include "types/hkObjectResource.h"
extern "C" long long sub_140cc0330(hkObjectResource* self, unsigned long long typeName /* src: GUESS (medium) */, void* typeRegistry) {
    long long r = ((long long (*)(void*, unsigned long long, void*))(*(hkObjectResource_vtbl**)self)->getContentsPointer)(self, typeName, typeRegistry);
    if (r) {
        self->topLevelObject.object = 0;
        self->topLevelObject.class_ = 0;
    }
    return r;
}
