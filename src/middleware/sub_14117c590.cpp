// name: GHeapRoot::ArenaIsEmpty  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.917; declared bool GHeapRoot::ArenaIsEmpty(unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// Recursive-CS guarded lookup at this+0x888: resolves optional indexed object, calls vfunc +0x60, returns result==0.

namespace {
// Struct_14117c590_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GHeapRoot, field names from there)
struct Struct_14117c590_a1 {
    unsigned char _pad_0[0x888];
    unsigned char lock[0x28];         // 888  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* pArenas;                       // 8B0
};
static_assert(sizeof(Struct_14117c590_a1) == 0x8B8, "Struct_14117c590_a1 layout");
}
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);

extern "C" unsigned int sub_14117c590(Struct_14117c590_a1* self, long long arena) {
    char* cs = (char*)&self->lock;
    char* curSelf = (char*)self;
    EnterCriticalSection(cs);
    EnterCriticalSection(cs);
    if (arena)
        curSelf = *(char**)(self->pArenas + arena * 8 - 8);
    LeaveCriticalSection(cs);
    bool r = (*(long long (**)(void*))(*(char**)curSelf + 0x60))(curSelf) == 0;
    LeaveCriticalSection(cs);
    return (bool)(r);
}
