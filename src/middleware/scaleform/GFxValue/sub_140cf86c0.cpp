// name: GFxValue::ToString  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.750, 2 matched callees agree; declared GString GFxValue::ToString(void)const)
// sub_140cf86c0: converts a GFxValue variant into its string representation in out
#include "types/GFxMovieRoot.h"
#include "types/GFxSprite.h"
#include "types/GFxValue.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_GFxStr_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GFxStr_d {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140cf86c0_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf86c0_v13 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140cf86c0_v13) == 0x18, "Struct_140cf86c0_v13 layout");
}

struct Obj;

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GFxMovieRoot_GFxValue2ASValue(char* root, char* a2, unsigned char* scratch);  // 140cf4ee0
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void* GString_ctor_fc990(void* self, __int64 a2);  // 140cfc990
extern "C" void GString_ctor_fc9d0(void* self);  // 140cfc9d0
extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" char* GASNumberUtil_ToString(double a1, char* dst, size_t sizeInBytes, int a4);  // 140d0b270
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70

namespace {
struct GFxStr {
    void* p;
    __forceinline ~GFxStr() {
        char* d = (char*)((uintptr_t)p & ~(uintptr_t)3);
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_GFxStr_d*)d)->unk08[0], -1) == 1) {
            GMemoryHeap* heap = GMemory_pGlobalHeap;
            heap->vtbl->Free(heap, d);
        }
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140cf86c0(GFxValue* a1, unsigned long long* a2) {
    char buf[64];
    GString_ctor_fc9d0(a2);
    unsigned int type = a1->Type;
    switch (type & 0x8F) {
    case 0: {
        GFxStr s;
        unsigned long long* r = (unsigned long long*)GString_ctor_fc860(&s.p, "undefined");
        GString_assign_fd1f0(a2, r);
        break;
    }
    case 1: {
        GFxStr s;
        unsigned long long* r = (unsigned long long*)GString_ctor_fc860(&s.p, "null");
        GString_assign_fd1f0(a2, r);
        break;
    }
    case 2: {
        GFxStr s;
        unsigned long long* r = (unsigned long long*)GString_ctor_fc860(&s.p, ((char*)a1)[0x10] ? "true" : "false");
        GString_assign_fd1f0(a2, r);
        break;
    }
    case 3: {
        GFxStr s;
        char* str = GASNumberUtil_ToString((*(double*)&a1->Value), buf, 0x40, 10);
        unsigned long long* r = (unsigned long long*)GString_ctor_fc860(&s.p, str);
        GString_assign_fd1f0(a2, r);
        break;
    }
    case 4: {
        GFxStr s;
        const char* p = (*(const char**)&a1->Value);
        if ((unsigned char)(type >> 6) & 1)
            p = *(const char**)p;
        unsigned long long* r = (unsigned long long*)GString_ctor_fc860(&s.p, p);
        GString_assign_fd1f0(a2, r);
        break;
    }
    case 5: {
        GFxStr s;
        unsigned long long* r = (unsigned long long*)GString_ctor_fc990(&s.p, (*(__int64*)&a1->Value));
        GString_assign_fd1f0(a2, r);
        break;
    }
    case 6:
    case 7:
    case 8: {
        void* objectInterface = a1->pObjectInterface;
        GFxMovieRoot* p1 = (GFxMovieRoot*)*(void**)objectInterface;
        GFxSprite* p2 = (GFxSprite*)(void*)p1->pLevel0Movie;
        char* ctx = ((char* (*)(GFxSprite*))p2->vtbl->vf1C)(p2);
        unsigned char scratch[32];
        scratch[0] = 0;
        char* movieRoot = GASEnvironment_GetMovieRoot(ctx);
        GFxMovieRoot_GFxValue2ASValue(movieRoot, (char*)a1, scratch);
        Struct_140cf86c0_v13* v13;
        GASValue_ToStringImpl((char*)scratch, (long long*)&v13, (long long)ctx, -1, 0);
        {
            GFxStr s;
            unsigned long long* r = (unsigned long long*)GString_ctor_fc860(&s.p, (const char*)v13->unk00);
            GString_assign_fd1f0(a2, r);
        }
        if (--v13->unk10 == 0)
            GASStringNode_ReleaseNode((Obj*)v13);
        GASValue_dtor((char*)scratch);
        break;
    }
    default:
        BSFixedString_Set(a2, "<bad type>");
        break;
    }
    return a2;
}
