// name: ItemCard_FormatEffectTag  // src: GUESS (confidence: medium) (writes the value of one tag (MAG, DUR, AREA, GLOBAL) as text)
// sub_14094a430: formats magic effect description tag (MAG/DUR/AREA/GLOBAL) into BSString
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14094a430_g_ActorValueList_ctor_pTable_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14094a430_g_ActorValueList_ctor_pTable_h {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_14094a430_av: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14094a430_av {
    unsigned char _pad_0[0x60];
    unsigned int unk60;  // 60
};
}

namespace {
// Struct_14094a430_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14094a430_item {
    unsigned char _pad_0[0x10];
    char* mgef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14094a430_item) == 0x18, "Struct_14094a430_item layout");
}

namespace {
// Struct_14094a430_mgef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14094a430_mgef {
    unsigned char _pad_0[0x68];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x58];
    int unkC4;  // C4
};
static_assert(sizeof(Struct_14094a430_mgef) == 0xC8, "Struct_14094a430_mgef layout");
}

namespace {
// Struct_14094a430_glob: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14094a430_glob {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
    unsigned char _pad_1B[0x19];
    float unk34;  // 34
};
static_assert(sizeof(Struct_14094a430_glob) == 0x38, "Struct_14094a430_glob layout");
}

namespace {
// Struct_14094a430_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14094a430_a1 {
    void* buffer;                        // 00  src: GUESS (low)
    unsigned short length;               // 08  src: GUESS (low)
    unsigned short unk0A;               // 0A
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_14094a430_a1) == 0x30, "Struct_14094a430_a1 layout");
}

namespace {
struct Obj;
struct EHGuard {
    ~EHGuard() {}
};
}

extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" float EffectItem_GetMagnitude(void* item);  // 1401488a0
extern "C" unsigned int EffectItem_GetArea(void* item);  // 140148900
extern "C" int EffectItem_GetDuration(void* item);  // 140148960
extern "C" void* TESForm_GetFormByEditorID(const char* name);  // 1401e5a30
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250

extern "C" char DAT_141b58020[];
extern "C" float DAT_141b5bf14;
extern "C" char* DAT_14219dec8;
extern "C" Obj* DAT_143230778;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" const char* sub_14094a430(Struct_14094a430_a1* object /* src: GUESS (low) */, const char* tag /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, const char* formName /* src: GUESS (low) */) {
    (void)unusedArg;
    EHGuard eh;

    unsigned int copyLen = 0;
    char* unk00 = (char*)object->buffer;
    unsigned short unk0A = object->unk0A;
    char* oldBuffer = unk00;
    char* newBuffer = unk00;
    unsigned int allocLength = 1;

    if (1 > unk0A) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newBuffer = (char*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, allocLength, 0, false);
        object->buffer = newBuffer;
        unk0A = (newBuffer != nullptr) ? 1 : 0;
        object->unk0A = unk0A;
        if (unk0A < allocLength)
            allocLength = unk0A;
        oldBuffer = newBuffer;
        if (!allocLength)
            copyLen = allocLength - 1;
    }

    const char* emptyText = str_Empty_19;
    if (oldBuffer) {
        if (unk0A < 1) {
            object->length = 0;
        } else {
            if (oldBuffer > emptyText) {
                if (oldBuffer <= emptyText + copyLen) {
                    crt_memmove_s_0c1d0(oldBuffer, unk0A, emptyText, copyLen);
                    goto copy_done;
                }
            }
            if (oldBuffer != emptyText)
                crt_memcpy_s_0c240(oldBuffer, unk0A, emptyText, copyLen);
        copy_done:
            ((char*)object->buffer)[copyLen] = 0;
            unsigned short len = 0xFFFF;
            if (copyLen <= 0xFFFF)
                len = copyLen;
            object->length = len;
            newBuffer = (char*)object->buffer;
        }
        if (unk00 != newBuffer && unk00) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(unk00, false);
        }
    }

    if (object->unk10) {
        if (!_stricmp(tag, "MAG")) {
            Struct_14094a430_item* item = (Struct_14094a430_item*)object->unk10;
            Struct_14094a430_mgef* mgef = (Struct_14094a430_mgef*)item->mgef;
            float val = EffectItem_GetMagnitude(item);
            BGSEntryPoint_HandleEntryPoint(0x1D, g_pPlayer, object->unk28, (void*)0, &val);
            intptr_t av = mgef->unkC4;
            if (((mgef->unk68 >> 10) & 1) == 0) {
                float magnitudeRaw;
                if ((int)av != -1 && ((((Struct_14094a430_av*)(((char**)((Struct_14094a430_g_ActorValueList_ctor_pTable_h*)g_ActorValueList_ctor_pTable)->unk08)[av]))->unk60 >> 21) & 1) != 0) {
                    val = val * kFloat_100;
                    magnitudeRaw = val;
                } else {
                    magnitudeRaw = val;
                }
                FormatString_27190(object, "%s%d%s", (const char*)object->unk18, (intptr_t)magnitudeRaw, (const char*)object->unk20);
            }
        } else if (!_stricmp(tag, "DUR")) {
            float val = EffectItem_GetDuration(object->unk10);
            BGSEntryPoint_HandleEntryPoint(0x1E, g_pPlayer, object->unk28, (void*)0, &val);
            Struct_14094a430_item* item = (Struct_14094a430_item*)object->unk10;
            Struct_14094a430_mgef* mgef = (Struct_14094a430_mgef*)item->mgef;
            if (((mgef->unk68 >> 9) & 1) == 0) {
                FormatString_27190(object, "%s%d%s", (const char*)object->unk18, (intptr_t)val, (const char*)object->unk20);
            }
        } else if (!_stricmp(tag, "AREA")) {
            Struct_14094a430_item* item = (Struct_14094a430_item*)object->unk10;
            Struct_14094a430_mgef* mgef = (Struct_14094a430_mgef*)item->mgef;
            if (((mgef->unk68 >> 11) & 1) == 0) {
                unsigned int area = EffectItem_GetArea(item);
                FormatString_27190(object, "%s%d%s", (const char*)object->unk18, area, (const char*)object->unk20);
            }
        } else if (!_stricmp(tag, "GLOBAL")) {
            Struct_14094a430_glob* glob = (Struct_14094a430_glob*)TESForm_GetFormByEditorID(formName);
            if (glob && glob->unk1A == 9) {
                FormatString_27190(object, "%s%d%s", (const char*)object->unk18, (intptr_t)glob->unk34, (const char*)object->unk20);
            }
        } else {
            FormatString_27190(object, "%s%s%s", (const char*)object->unk18, tag, (const char*)object->unk20);
        }
    }

    const char* res = (const char*)object->buffer;
    return res ? res : emptyText;
}
