// name: GFxSprite::SetLevel  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.300, 1 matched callees agree; declared void GFxSprite::SetLevel(int))
// sub_140d65cc0: sets a1->+0x308 from a2, builds a 0x40-entry scratch iterator, walks levels with bump/heap allocation, then queries a1's table and releases the result.
#include "types/GFxSprite.h"
#include "types/GMemoryHeap.h"
#pragma strict_gs_check(on)
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d65cc0_unk258: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d65cc0_unk258 {
    unsigned char _pad_0[0x4F8];
    void* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d65cc0_unk258) == 0x500, "Struct_140d65cc0_unk258 layout");
}

namespace {
// Struct_140d65cc0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d65cc0_v12 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d65cc0_v12) == 0x14, "Struct_140d65cc0_v12 layout");
}

namespace {
// Struct_140d65cc0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d65cc0_v10 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d65cc0_v10) == 0x14, "Struct_140d65cc0_v10 layout");
}

struct Obj;
struct InitArg {
    int kind;
    void* p;
    unsigned long long n;
};

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" unsigned long long DAT_1420da488;
extern "C" const char DAT_141a2a410[];

extern "C" void GMsgFormat_ctor(char* self, InitArg* a);  // 140d70350
extern "C" void GMsgFormat_Parse(char* p, const char* s);  // 140d73800
extern "C" bool GMsgFormat_NextFormatter(char* self);  // 140d72dd0
extern "C" void* GLongFormatter_GLongFormatter_Int(void* node, char* it, unsigned int initialNumber);  // 140d6fd70
extern "C" void GMsgFormat_AddFormatter(char* self, char* obj, unsigned char flag);  // 140d70d40
extern "C" void GMsgFormat_FinishFormatD(char* self);  // 140d71e70
extern "C" void GMsgFormat_dtor(char* self);  // 140d70780
extern "C" char* GASStringManager_CreateStringNode_09c80(void* a, void* b);  // 140d09c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

namespace {
struct Frame {
    char it[0x1E0];  // level-iterator object (its ctor sets up the embedded scrap heap below)
    unsigned long long v18;  // scrap heap: parent allocator
    char buf[0x200];
    unsigned long long v19;  // cur
    unsigned long long v20;  // remaining
    unsigned long long gap;
    unsigned long long v21[8];
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140d65cc0(GFxSprite* sprite /* src: GUESS (low) */, unsigned int level /* src: GUESS (low) */) {
    sprite->Level = level;
    Frame f;
    char* it = f.it;
    for (int i = 0; i < 8; ++i) f.v21[i] = 0;
    InitArg init;
    init.kind = 2;
    init.p = f.v21;
    init.n = 0x40;
    GMsgFormat_ctor(it, &init);
    GMsgFormat_Parse(it, "_level{0}");
    while (GMsgFormat_NextFormatter(it)) {
        void* p;
        if (f.v20 >= 0x60) {
            p = (void*)f.v19;
            f.v19 = ((f.v19 + 0x5F) & 0xFFFFFFFFFFFFFFF8ULL) + 8;
            unsigned long long d = f.v19 - (unsigned long long)&f.v18 - 8;
            if (d >= 0x200)
                f.v20 = 0;
            else
                f.v20 = 0x200 - d;
        } else {
            void* o = f.v18 ? (void*)f.v18 : GMemory_pGlobalHeap;
            p = (*(void* (**)(void*, unsigned long long, unsigned long long, void*))(*(char**)o + 0x48))(o, 0x60, 8, 0);
        }
        void* r = p ? GLongFormatter_GLongFormatter_Int(p, it, level) : 0;
        GMsgFormat_AddFormatter(it, (char*)r, 1);
    }
    it[9]++;
    GMsgFormat_FinishFormatD(it);
    GMsgFormat_dtor(it);
    Struct_140d65cc0_v12* levelName = (Struct_140d65cc0_v12*)GASStringManager_CreateStringNode_09c80(((Struct_140d65cc0_unk258*)sprite->ASEnvironment_StringContext_pContext)->stringManager, f.v21);
    ++levelName->refCount;
    unsigned long long result =
        ((unsigned long long (*)(char*, char**))sprite->vtbl->vfA)((char*)sprite, (char**)&levelName);
    Struct_140d65cc0_v10* levelNode = (Struct_140d65cc0_v10*)levelName;
    if ((levelNode->refCount)-- == 1)
        GASStringNode_ReleaseNode((Obj*)levelNode);
    return result;
}
