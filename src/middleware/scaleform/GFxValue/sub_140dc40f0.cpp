// name: GASSelection::BroadcastOnSetFocus  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.364, 2 matched callees agree; declared static void GASSelection::BroadcastOnSetFocus(GASEnvironment *,GFxASCharacter *,GFxASCharacter *,unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxASCharacter.h"
#include "types/GASEnvironment.h"
#include "types/GFxTaggedValueSlot.h"

namespace {
// Struct_140dc40f0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc40f0_r {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc40f0_r) == 0x28, "Struct_140dc40f0_r layout");
}

namespace {
// Struct_140dc40f0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc40f0_unkF0 {
    unsigned char _pad_0[0x4F8];
    void* stringManager;  // 4F8  src: GUESS (medium)
    unsigned char _pad_500[0x58];
    char gfxExtensions;  // 558  src: GUESS (medium)
    unsigned char _pad_559[0x7];
};
static_assert(sizeof(Struct_140dc40f0_unkF0) == 0x560, "Struct_140dc40f0_unkF0 layout");
}

namespace {
// Struct_140dc40f0_top: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc40f0_top {
    unsigned char _pad_0[0x8];
    double controllerIndex;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dc40f0_top) == 0x10, "Struct_140dc40f0_top layout");
}

namespace {
// Struct_140dc40f0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc40f0_owner {
    unsigned char _pad_0[0xB8];
    unsigned char selectionName[0x498];         // B8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* globalObject;                       // 550  src: GUESS (low)
};
static_assert(sizeof(Struct_140dc40f0_owner) == 0x558, "Struct_140dc40f0_owner layout");
}
// sub_140dc40f0: AS value-stack helper: look up the focus target through vfunc 0x58 of the movie's object and,
// when found, push (optionally the int a4, then a3 / a2 as strings or nulls) on the value stack at a1+0x10 and
// invoke the "onSetFocus" method via sub_140db8f50; then pop the pushed values.

namespace {
// Struct_140dc40f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc40f0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    long long unk18;                    // 18
    unsigned char _pad_20[0x18];
    int unk38;  // 38
    unsigned char _pad_3C[0xB4];
    void* unkF0;  // F0
};
static_assert(sizeof(Struct_140dc40f0_a1) == 0xF8, "Struct_140dc40f0_a1 layout");
}
extern "C" char* GASValue_ToObject(char* self, char* environment);  // 140d0e3b0
extern "C" void GASPagedStack_GASValue_32_PushPage(char** p);  // 140cf6b80
extern "C" GFxTaggedValueSlot* GASValue_ctor_0bc90(void* self, const char* asCharacter);  // 140d0bc90
extern "C" void* GASValue_ctor_0b700(char* dst, void* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" unsigned* GASStringManager_CreateConstStringNode(void* pool, const char* str, unsigned long long len, unsigned flags);  // 140d09b20
extern "C" char GASAsBroadcaster_BroadcastMessage(char* environment, void* pthis, void* eventName, int argCount, int firstArgBottomIndex);  // 140db8f50
extern "C" void GASStringNode_ReleaseNode(unsigned* o);  // 140d0a7e0
extern "C" void GASPagedStack_GASValue_32_PopPage(char** p);  // 140cf69d0

namespace {
// push slot: advance the value-stack top by one 0x20-byte value, growing when it reaches the end
inline char* pushSlot(char* a1) {
    *(char**)&((GASEnvironment*)a1)->Stack += 0x20;
    char* top = (char*)((GASEnvironment*)a1)->Stack;
    if ((unsigned long long)top >= ((GASEnvironment*)a1)->Stack_pPageEnd) {
        GASPagedStack_GASValue_32_PushPage((char**)&((GASEnvironment*)a1)->Stack);
        top = (char*)((GASEnvironment*)a1)->Stack;
    }
    return top;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dc40f0(GASEnvironment* environment, const GFxASCharacter* oldFocus, const GFxASCharacter* newFocus, int controllerIdx) {
    char buffer[32];
    char focusSlot[32];
    buffer[0] = 0;
    Struct_140dc40f0_owner* owner = (Struct_140dc40f0_owner*)(*(int64_t*)&environment->StringContext_pContext);
    char* obj = owner->globalObject + 0x20;
    if ((*(char (**)(char*, char*, char*, char*))(*(char**)obj + 0x58))(obj, (char*)&environment->StringContext_pContext, (char*)&owner->selectionName, buffer)) {
        Struct_140dc40f0_r* r = (Struct_140dc40f0_r*)GASValue_ToObject(buffer, (char*)environment);
        if (r) {
            char* pthis = (char*)&r->objectInterface;
            if (pthis) {
                int count = 2;
                if (((Struct_140dc40f0_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->gfxExtensions == 1) {
                    Struct_140dc40f0_top* top = (Struct_140dc40f0_top*)pushSlot((char*)environment);
                    top->controllerIndex = (double)(long long)(unsigned)controllerIdx;
                    count = 3;
                    *(char*)top = 3;
                }
                if (newFocus) {
                    void* t = GASValue_ctor_0bc90(focusSlot, (const char*)newFocus);
                    char* top = pushSlot((char*)environment);
                    GASValue_ctor_0b700(top, t);
                    GASValue_dtor(focusSlot);
                } else {
                    char* top = pushSlot((char*)environment);
                    *top = 1;
                }
                if (oldFocus) {
                    void* t = GASValue_ctor_0bc90(focusSlot, (const char*)oldFocus);
                    char* top = pushSlot((char*)environment);
                    GASValue_ctor_0b700(top, t);
                    GASValue_dtor(focusSlot);
                } else {
                    char* top = pushSlot((char*)environment);
                    *top = 1;
                }
                int firstArgBottomIndex = ((long long)(*(void**)&environment->Stack) - (long long)environment->Stack_pPageStart) >> 5;
                firstArgBottomIndex += (int)((unsigned)(*(uint64_t*)&environment->Stack_Pages_Size) << 5) - 0x20;
                unsigned* constStringNode = GASStringManager_CreateConstStringNode(((Struct_140dc40f0_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->stringManager, "onSetFocus", 10, 0);
                ++constStringNode[4];
                GASAsBroadcaster_BroadcastMessage((char*)environment, pthis, &constStringNode, count, firstArgBottomIndex);
                unsigned* nameNode = constStringNode;
                if (--nameNode[4] == 0)
                    GASStringNode_ReleaseNode(nameNode);
                do {
                    GASValue_dtor((char*)(*(void**)&environment->Stack));
                    *(char**)&environment->Stack -= 0x20;
                    if ((unsigned long long)(*(void**)&environment->Stack) < (unsigned long long)environment->Stack_pPageStart)
                        GASPagedStack_GASValue_32_PopPage((char**)&environment->Stack);
                    --count;
                } while (count);
            }
        }
    }
    GASValue_dtor(buffer);
}
