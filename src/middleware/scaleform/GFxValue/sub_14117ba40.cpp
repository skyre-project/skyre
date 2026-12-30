// name: SetButtonMappings_AddDeviceButtons  // src: GUESS (confidence: low) (goes over the buttons of a device and adds an object with name and picture for each to the movie's array)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14117ba40 -- for every flagged 0x18-byte record in the list at (a1+0x60)[a2.int@+8], build a GFx Value object via
// a2's vslot 0x68, set its "mapName" (the record's string at +0) and "buttonName" (looked up by sub_140cf96c0) members,
// and append it to the array held by a2[2]; then destroy the temporaries.
#include "types/ControlMap.h"
#include "global_names.h"  // global names

namespace {
// Struct_14117ba40_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117ba40_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14117ba40_unk00_el) == 0x18, "Struct_14117ba40_unk00_el layout");
}

namespace {
// Struct_14117ba40_v4: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14117ba40_v4 {
    unsigned char _pad_0[0x8];
    unsigned int buttonKey;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x1];
    unsigned char isRemappable;  // 0D  src: GUESS (low)
    unsigned char _pad_E[0xA];
};
static_assert(sizeof(Struct_14117ba40_v4) == 0x18, "Struct_14117ba40_v4 layout");
}

namespace {
struct Struct_14117ba40_q;
}
namespace {
// Struct_14117ba40_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117ba40_a2 {
    long long movieView;                    // 00  src: GUESS (medium)
    int index;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    Struct_14117ba40_q* resultArray;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117ba40_a2) == 0x18, "Struct_14117ba40_a2 layout");
}

namespace {
// Struct_14117ba40_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117ba40_q {
    long long objectInterface;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long objectHandle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117ba40_q) == 0x18, "Struct_14117ba40_q layout");
}

namespace {
// Struct_14117ba40_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117ba40_v3 {
    void* mappings;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int mappingCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14117ba40_v3) == 0x18, "Struct_14117ba40_v3 layout");
}
extern "C" char* DAT_143204b30;
extern "C" char DAT_141a9c3d0[];  // "mapName"
extern "C" char DAT_141988e70[];  // "buttonName"

extern "C" void GDelegatedFile_IsValid_f96c0(char* mgr, int a, unsigned b, void** out);  // 140cf96c0
extern "C" int BSFixedString_length(void** v);  // 140eb1380
extern "C" void BSFixedString_Release(void** v);  // 140eb1100
extern "C" void GFxValue_ObjectInterface_SetMember(long long p, long long x, const char* key, void* val, unsigned char flag);  // 140cf8350
extern "C" void GFxValue_ObjectInterface_PushBack(long long a, long long b, void* val);  // 140cf6ab0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(long long p, void* g, long long x);  // 140cf6890

struct GV {
    long long p;
    unsigned t;
    unsigned pad;
    long long x;
};

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_14117ba40(ControlMap* controlMap, Struct_14117ba40_a2* mappingRequest /* src: GUESS (medium) */) {
    int idx = mappingRequest->index;
    Struct_14117ba40_v3* inputMappings = &((Struct_14117ba40_v3*)controlMap->controlMap[0])[(long long)idx];
    Struct_14117ba40_v4* unk00 = 0;
    long long result;
    if (inputMappings->mappingCount)
        unk00 = (Struct_14117ba40_v4*)inputMappings->mappings;
    for (;;) {
        unsigned unk10 = inputMappings->mappingCount;
        result = unk10 ? (long long)((Struct_14117ba40_unk00_el*)inputMappings->mappings)[(unsigned long long)unk10].unk00 : 0;
        if ((long long)unk00 == result)
            break;
        if (unk00->isRemappable) {
            unsigned buttonKey = unk00->buttonKey;
            void* buttonName = 0;
            GDelegatedFile_IsValid_f96c0(g_Main_ctor_ptr, idx, buttonKey, &buttonName);
            if (BSFixedString_length(&buttonName)) {
                GV eventObject, nameValue, buttonValue;
                eventObject.p = 0;
                eventObject.t = 0;
                nameValue.p = 0;
                nameValue.t = 0;
                typedef void (*MkFn)(void*, GV*, int, int, int);
                (*(MkFn*)(*(char**)mappingRequest->movieView + 0x68))((void*)mappingRequest->movieView, &eventObject, 0, 0, 0);
                long long eventName = *(long long*)unk00;
                if (nameValue.t & 0x40) {
                    GFxValue_ObjectInterface_ObjectRelease(nameValue.p, &nameValue, nameValue.x);
                    nameValue.p = 0;
                }
                nameValue.t = 4;
                nameValue.x = eventName;
                GFxValue_ObjectInterface_SetMember(eventObject.p, eventObject.x, str_mapName, &nameValue, (eventObject.t & 0x8f) == 8);
                GDelegatedFile_IsValid_f96c0(g_Main_ctor_ptr, idx, buttonKey, &buttonName);
                buttonValue.p = 0;
                buttonValue.t = 4;
                buttonValue.x = (long long)buttonName;
                GFxValue_ObjectInterface_SetMember(eventObject.p, eventObject.x, str_buttonName, &buttonValue, (eventObject.t & 0x8f) == 8);
                Struct_14117ba40_q* q = mappingRequest->resultArray;
                GFxValue_ObjectInterface_PushBack(q->objectInterface, q->objectHandle, &eventObject);
                if (buttonValue.t & 0x40) {
                    GFxValue_ObjectInterface_ObjectRelease(buttonValue.p, &buttonValue, buttonValue.x);
                    buttonValue.p = 0;
                }
                if (nameValue.t & 0x40) {
                    GFxValue_ObjectInterface_ObjectRelease(nameValue.p, &nameValue, nameValue.x);
                    nameValue.p = 0;
                }
                if (eventObject.t & 0x40)
                    GFxValue_ObjectInterface_ObjectRelease(eventObject.p, &eventObject, eventObject.x);
            }
            BSFixedString_Release(&buttonName);
        }
        ++unk00;
    }
    return result;
}
