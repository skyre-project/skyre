// name: LoadingMenu::RequestPlayerInfo  // src: EXE (FxDelegate callback "RequestPlayerInfo" registered by sub_14094b5b0, vtable slot of that class)
// sub_14094bb30: build an FxResponseArgs<3> (vtbl 0x141978dd0, GFxValue[4] at +8, count at +0x68, starting at 1)
// carrying {number: value id, number: percentage, bool: flag} and send it through sub_14117a8a0(a1, &args).
#include "types/FxDelegateArgs.h"
#include "global_names.h"  // global names

namespace {
// Struct_14094bb30_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14094bb30_DAT_143230778 {
    unsigned char _pad_0[0x9C0];
    void* skills;  // 9C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14094bb30_DAT_143230778) == 0x9C8, "Struct_14094bb30_DAT_143230778 layout");
}
extern "C" char vtbl_141978dd0[];
extern "C" int DAT_1420baf10;
extern "C" float DAT_1420baf14;
extern "C" float DAT_1420baf18;
extern "C" void* DAT_143230778;
extern "C" char* DAT_143230530;
extern "C" void EHVectorConstructorIterator(void* p, unsigned long long size, unsigned long long count, void* ctor, void* dtor);  // 1415a7fc4
extern "C" void CRT_EHVectorDestructorIterator(void* p, unsigned long long size, unsigned long long count, void* dtor);  // 1415a7e5c
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" unsigned short Actor_GetLevel(void* a);  // 1406797a0
extern "C" long long CharacterProgression_GetLevelInfo(unsigned** self, float* outValue, float* outFloat);  // 14078dc60
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* unused, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" char BSSystemUtility_CallVirtualSlot8(void* a);  // 1415993d0
extern "C" long long FxDelegateArgs_Respond(long long self, long long* fxResponseArgs);  // 14117a8a0

namespace {
// GFxValue as laid out on retail's stack: {pObjectInterface, Type, pad, value}
struct GFxVal {
    void* obj;
    unsigned type;
    unsigned pad;
    long long value;
};
struct Args {
    void* vt;
    GFxVal v[4];
    unsigned count;
};

// FxResponseArgs::AddArg(GFxValue&&-ish): assign into the next slot (if room) and destroy the temporary.
inline void pushArg(Args& a, GFxVal& t) {
    if (a.count <= 3) {
        GFxVal* s = &a.v[a.count++];
        if (s != &t) {
            if ((s->type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(s->obj, (char*)s, (int*)s->value);
                s->obj = 0;
            }
            s->type = t.type;
            s->value = t.value;
            if ((t.type >> 6) & 1) {
                s->obj = t.obj;
                GFxValue_ObjectInterface_ObjectAddRef(t.obj, (char*)s, (int*)t.value);
            }
        }
    }
    if ((t.type >> 6) & 1)
        GFxValue_ObjectInterface_ObjectRelease(t.obj, (char*)&t, (int*)t.value);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14094bb30(FxDelegateArgs* self) {
    Args args;
    args.vt = vtbl_141978dd0;
    EHVectorConstructorIterator(args.v, 0x18, 4, (void*)GFxValue_ctor_75550, (void*)GFxValue_Release);
    args.count = 1;
    unsigned level = 0;
    float currentXp = 0.0f;
    float totalXp = 0.0f;
    if (g_noCreationsDownloadedCallback_Run_int == -1) {
        if (g_pPlayer) {
            level = Actor_GetLevel(g_pPlayer);
            CharacterProgression_GetLevelInfo((unsigned int**)((Struct_14094bb30_DAT_143230778*)g_pPlayer)->skills, &currentXp, &totalXp);
        }
    } else {
        level = g_noCreationsDownloadedCallback_Run_int;
        currentXp = g_noCreationsDownloadedCallback_Run_float;
        totalXp = g_noCreationsDownloadedCallback_Run_float_2;
        g_noCreationsDownloadedCallback_Run_int = -1;
        *(unsigned*)&g_noCreationsDownloadedCallback_Run_float = 0x7f7fffff;
        *(unsigned*)&g_noCreationsDownloadedCallback_Run_float_2 = 0x7f7fffff;
    }
    GFxVal t;
    t.obj = 0;
    t.type = 3;
    *(double*)&t.value = level;
    pushArg(args, t);

    float percent = 0.0f;
    if (totalXp != 0.0f)
        percent = (currentXp / totalXp) * 100.0f;
    t.obj = 0;
    t.type = 3;
    *(double*)&t.value = percent;
    pushArg(args, t);

    bool b = false;
    if (!appMain[0x12]) {
        void* o = BSWin32SystemUtility_func();
        if (BSSystemUtility_CallVirtualSlot8(o))
            b = true;
    }
    t.obj = 0;
    t.type = 2;
    t.value = 0;
    *(bool*)&t.value = b;
    pushArg(args, t);

    FxDelegateArgs_Respond((long long)self, (long long*)&args);
    CRT_EHVectorDestructorIterator(args.v, 0x18, 4, (void*)GFxValue_Release);
}
