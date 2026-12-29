// name: GASLoadVarsObject::NotifyOnData  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333, 1 matched callees agree; declared void GASLoadVarsObject::NotifyOnData(GASEnvironment *,GASString &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d88200: emit a type-5 "onData" record into the buffer at a2 (cursor +0x10), then finalize and return the cursor.
#include "types/GASEnvironment.h"
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_140d88200_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GASLoadVarsObject, field names from there)
struct Struct_140d88200_a1 {
    unsigned char _pad_0[0x20];
    unsigned char __vftable_GASObjectInterface[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d88200_a1) == 0x28, "Struct_140d88200_a1 layout");
}

namespace {
// Struct_140d88200_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d88200_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140d88200_unkF0) == 0x500, "Struct_140d88200_unkF0 layout");
}

namespace {
// Struct_140d88200_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d88200_v13 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d88200_v13) == 0x14, "Struct_140d88200_v13 layout");
}

namespace {
// Struct_140d88200_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d88200_v10 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d88200_v10) == 0x14, "Struct_140d88200_v10 layout");
}

namespace {
// Struct_140d88200_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d88200_v7 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d88200_v7) == 0x18, "Struct_140d88200_v7 layout");
}

namespace {
// Struct_140d88200_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d88200_v4 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140d88200_v4) == 0x10, "Struct_140d88200_v4 layout");
}

struct Obj;

extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASAsBroadcaster_BroadcastMessage(char* self, char* p, void* out, unsigned r9, int stk);  // 140db8f50

extern "C" char* sub_140d88200(Struct_140d88200_a1* self, GASEnvironment* environment, char** a3) {
    *(long long*)(void**)&environment->Stack += 0x20;
    Struct_140d88200_v4* unk10 = (Struct_140d88200_v4*)(void*)environment->Stack;
    if ((unsigned long long)unk10 >= environment->Stack_pPageEnd) {
        GASPagedStack_GASValue_32_PushPage((long long*)(void**)&environment->Stack);
        unk10 = (Struct_140d88200_v4*)(void*)environment->Stack;
    }
    unk10->unk00 = 5;
    Struct_140d88200_v7* unk08 = (Struct_140d88200_v7*)*a3;
    unk10->unk08 = unk08;
    ++unk08->unk10;
    int firstArgBottomIndex = (int)(((long long)(void*)environment->Stack - (long long)(int64_t)environment->Stack_pPageStart) >> 5) + (environment->Stack_Pages_Size << 5) - 0x20;
    Struct_140d88200_v13* constStringNode = (Struct_140d88200_v13*)GASStringManager_CreateConstStringNode(((Struct_140d88200_unkF0*)(void*)environment->StringContext_pContext)->unk4F8, "onData", 6, 0);
    ++constStringNode->unk10;
    char* p = self ? (char*)&self->__vftable_GASObjectInterface : 0;
    GASAsBroadcaster_BroadcastMessage((char*)environment, p, &constStringNode, 1, firstArgBottomIndex);
    Struct_140d88200_v10* v10 = (Struct_140d88200_v10*)constStringNode;
    if (--v10->unk10 == 0)
        GASStringNode_ReleaseNode((Obj*)v10);
    GASValue_dtor((char*)(void*)environment->Stack);
    *(long long*)(void**)&environment->Stack -= 0x20;
    char* result = (char*)(void*)environment->Stack;
    if ((unsigned long long)result < (unsigned long long)(int64_t)environment->Stack_pPageStart) {
        GASPagedStack_GASValue_32_PopPage((long long*)(void**)&environment->Stack);
    }
    return result;
}
