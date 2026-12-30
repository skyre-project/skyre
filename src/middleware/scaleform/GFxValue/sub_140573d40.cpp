// name: ContentMenu_SetDefaultEmail  // src: GUESS (confidence: medium) (writes a text as DefaultEmail)
// Builds default-email string state on object a1 and calls sub_140cf8350 to resolve DefaultEmail.
#include "types/Struct_14056ffd0.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140573d40_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140573d40_a1 {
    unsigned char _pad_0[0x148];
    void* defaultEmail;  // 148  src: GUESS (medium)
};
static_assert(sizeof(Struct_140573d40_a1) == 0x150, "Struct_140573d40_a1 layout");
}
struct BSStr {
    char* data;
    int len;
};
struct Tmp {
    char* p;
    unsigned flags;
    long long q;
};
extern "C" char DAT_141b58020[];
extern "C" char DAT_1418eeca0[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" long long GFxValue_ObjectInterface_ObjectRelease(void* unused, Tmp* t, long long p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" void GFxMovieView_CreateString(void* a, Tmp* b, const char* c);  // 14116f100
extern "C" void ContentMenu_ShowEULA(Struct_14056ffd0* self, unsigned edx);  // 140572190

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140573d40(Struct_14056ffd0* object /* src: GUESS (low) */, unsigned char* src /* src: GUESS (medium) */) {
    try {
        BSStr s;
        s.data = nullptr;
        s.len = 0;
        BSString_Set_0d710(&s, (const char*)src, 0);
        const char* unk148 = str_Empty_19;
        char* data = s.data;
        char* oldBuffer;
        if (s.data) {
            oldBuffer = s.data;
        } else {
            data = str_Empty_19;
            oldBuffer = nullptr;
        }
        BSString_Set_0d710((BSStr*)&(((Struct_140573d40_a1*)object)->defaultEmail), data, 0);
        if (oldBuffer) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(oldBuffer, 0);
        }
        Tmp t;
        t.p = nullptr;
        t.flags = 0;
        if (((Struct_140573d40_a1*)object)->defaultEmail)
            unk148 = (const char*)(((Struct_140573d40_a1*)object)->defaultEmail);
        GFxMovieView_CreateString(object->movieView, &t, unk148);
        GFxValue_ObjectInterface_SetMember((void**)object->menuObjectInterface, (char*)object->menuObjectData, str_DefaultEmail, &t,
                                           (object->menuObjectType & 0x8f) == 8);
        ContentMenu_ShowEULA(object, 0);
        unsigned long long result = t.flags >> 6;
        if ((t.flags & 0x40) != 0)
            return GFxValue_ObjectInterface_ObjectRelease(t.p, &t, t.q);
        return result;
    } catch (...) { throw; }
}
