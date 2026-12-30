// name: GASMouseCtorFunction::OnMouseDown  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.375, 3 matched callees agree; declared void GASMouseCtorFunction::OnMouseDown(GASEnvironment *,unsigned int,unsigned int,GFxASCharacter *)const)
// Scaleform mouse event / double-click check and event dispatcher
#include "types/GFxCharacterHandle.h"
#include "types/GFxASCharacter.h"
#include "types/GASEnvironment.h"
#include <stdint.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140dc0d70_state_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc0d70_state_h {
    unsigned char _pad_0[0x9C8];
    unsigned char mouseStates[0x8];  // 9C8  src: GUESS (medium)
};
}

namespace {
// Struct_GASEnvironment_StringContext_pContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GASEnvironment_StringContext_pContext {
    unsigned char _pad_0[0x558];
    unsigned char unk558;  // 558
};
}

namespace {
// Struct_140dc0d70_state_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc0d70_state_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140dc0d70_posPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc0d70_posPtr {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc0d70_posPtr) == 0x8, "Struct_140dc0d70_posPtr layout");
}

namespace {
// Struct_140dc0d70_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc0d70_sub {
    unsigned char _pad_0[0x18];
    void* namePath;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc0d70_sub) == 0x20, "Struct_140dc0d70_sub layout");
}

namespace {
struct Obj {
    char pad[0x10];
    int refCount;
};

struct EventPayload {
    void* vtbl;
    int idx;
    int eventId;
    Obj** objPtr;
    int arg4;
    int zero;
    bool isDoubleClick;
};
}

extern "C" unsigned long long GTimer_GetTicks(void);  // 140df0f70
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" GFxCharacterHandle* GFxASCharacter_CreateCharacterHandle(GFxASCharacter* p);  // 140d31c90
extern "C" char GASAsBroadcaster_BroadcastMessageWithCallback(GASEnvironment* environment, long long* pthis, long long eventName, long long pcallback);  // 140db8f90
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

extern "C" void* DAT_141a35ea0[];
extern "C" float DAT_141b5be8c;

namespace {
__forceinline char* call_get_state(char* a) {
    typedef char* (*Fn)(char*);
    return ((Fn)(void*)&GASEnvironment_GetMovieRoot)(a);
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_140dc0d70(int* mouseState /* src: GUESS (low) */, GASEnvironment* environment /* src: GUESS (medium) */, unsigned int mouseIndex /* src: GUESS (low) */, int extraArg /* src: GUESS (low) */, GFxASCharacter* targetCharacter /* src: GUESS (low) */) {
    bool isDbl = false;
    uint64_t idx = mouseIndex;

    if (((Struct_GASEnvironment_StringContext_pContext*)(*(int64_t*)&environment->StringContext_pContext))->unk558 == 1) {
        uint64_t ticks = GTimer_GetTicks() / 1000ULL;
        char* state = call_get_state((char*)environment);
        Struct_140dc0d70_posPtr* posPtr = (Struct_140dc0d70_posPtr*)((mouseIndex < 4) ? ((char*)&((Struct_140dc0d70_state_el*)((Struct_140dc0d70_state_h*)state)->mouseStates)[idx]) : (char*)0x20);
        int x = posPtr->x / kFloat_20;
        int y = posPtr->y / kFloat_20;
        if ((uint32_t)ticks <= (uint32_t)(mouseState[6] + 300) && mouseState[4] == x && mouseState[5] == y) {
            isDbl = true;
        }
        mouseState[6] = ticks;
        mouseState[4] = x;
        mouseState[5] = y;
    }

    EventPayload ev;
    if (targetCharacter) {
        Struct_140dc0d70_sub* sub = (Struct_140dc0d70_sub*)targetCharacter->pNameHandle;
        if (!sub) {
            sub = (Struct_140dc0d70_sub*)GFxASCharacter_CreateCharacterHandle(targetCharacter);
        }
        Obj* obj = (Obj*)sub->namePath;
        ev.vtbl = GASMouseCtorFunction_LocalInvokeCallback_vftable;
        Obj* held = obj;
        ev.objPtr = &held;
        ++obj->refCount;

        char* base = (char*)mouseState - 0x70;
        long long target = (long long)(*(int64_t*)&environment->StringContext_pContext) + 0x348;
        ev.zero = 0;
        ev.idx = idx;
        ev.eventId = 0x67;
        long long* eventTarget = base ? (long long*)(base + 0x20) : nullptr;
        ev.arg4 = extraArg;
        ev.isDoubleClick = isDbl;

        char res = GASAsBroadcaster_BroadcastMessageWithCallback(environment, eventTarget, target, (long long)&ev);
        if (--held->refCount == 0) {
            GASStringNode_ReleaseNode(held);
        }
        return res;
    } else {
        long long target = (long long)(*(int64_t*)&environment->StringContext_pContext) + 0x348;
        char* base = (char*)mouseState - 0x70;
        ev.idx = idx;
        ev.vtbl = GASMouseCtorFunction_LocalInvokeCallback_vftable;
        long long* eventTarget = base ? (long long*)(base + 0x20) : nullptr;
        ev.eventId = 0x67;
        ev.objPtr = nullptr;
        ev.zero = 0;
        ev.arg4 = extraArg;
        ev.isDoubleClick = isDbl;
        return GASAsBroadcaster_BroadcastMessageWithCallback(environment, eventTarget, target, (long long)&ev);
    }
}
