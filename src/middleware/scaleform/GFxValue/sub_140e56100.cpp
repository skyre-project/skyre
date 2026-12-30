// name: GASStyleSheetObject::NotifyOnLoad  // src: GUESS (confidence: medium) (calls onLoad of the style sheet with whether the loading worked)
// sub_140e56100: push 0x20 record into pool a2, init it, call sub_140db8f50 with "onLoad" ref, release ref, pop record.
#include <stddef.h>

namespace {
// Struct_140e56100_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e56100_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e56100_a1) == 0x28, "Struct_140e56100_a1 layout");
}

namespace {
// Struct_140e56100_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e56100_v12 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140e56100_v12) == 0x14, "Struct_140e56100_v12 layout");
}

namespace {
// Struct_140e56100_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e56100_v9 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140e56100_v9) == 0x14, "Struct_140e56100_v9 layout");
}

namespace {
// Struct_140e56100_a2_unkF0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140e56100_a2::unkF0; class not known)
struct Struct_140e56100_a2_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140e56100_a2_unkF0) == 0x500, "Struct_140e56100_a2_unkF0 layout");
}

namespace {
// Struct_140e56100_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e56100_a2 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    long long unk18;                    // 18
    unsigned long long unk20;           // 20
    unsigned char _pad_28[0x10];
    int unk38;  // 38
    unsigned char _pad_3C[0xB4];
    Struct_140e56100_a2_unkF0* unkF0;  // F0
};
static_assert(sizeof(Struct_140e56100_a2) == 0xF8, "Struct_140e56100_a2 layout");
}

struct Obj;

extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASAsBroadcaster_BroadcastMessage(void* a, void* b, void* c, int d, int e);  // 140db8f50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140e56100(Struct_140e56100_a1* self, Struct_140e56100_a2* environment /* src: GUESS (medium) */, char success /* src: GUESS (medium) */) {
    *(long long*)&environment->unk10 += 0x20;
    char* unk10 = (char*)environment->unk10;
    if ((unsigned long long)unk10 >= environment->unk20) {
        GASPagedStack_GASValue_32_PushPage((long long*)&environment->unk10);
        unk10 = (char*)environment->unk10;
    }
    unk10[8] = success;
    *unk10 = 2;
    int firstArgBottomIndex = (int)(((long long)environment->unk10 - environment->unk18) >> 5) + 0x20 * environment->unk38 - 0x20;
    Struct_140e56100_v12* constStringNode = (Struct_140e56100_v12*)GASStringManager_CreateConstStringNode(environment->unkF0->unk4F8, "onLoad", 6, 0);
    char* pthis = (char*)&self->unk20;
    ++constStringNode->unk10;
    if (!self)
        pthis = 0;
    GASAsBroadcaster_BroadcastMessage(environment, pthis, &constStringNode, 1, firstArgBottomIndex);
    Struct_140e56100_v9* constNodeRef = (Struct_140e56100_v9*)constStringNode;
    if (--constNodeRef->unk10 == 0)
        GASStringNode_ReleaseNode((Obj*)constNodeRef);
    GASValue_dtor((char*)environment->unk10);
    *(long long*)&environment->unk10 -= 0x20;
    char* result = (char*)environment->unk10;
    if ((unsigned long long)result < (unsigned long long)environment->unk18) {
        GASPagedStack_GASValue_32_PopPage((long long*)&environment->unk10);
    }
    return result;
}
