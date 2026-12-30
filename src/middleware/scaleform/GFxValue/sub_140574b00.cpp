// name: ContentMenu_OnImageEvent  // src: GUESS (confidence: medium) (takes a finished image, removes its request and calls onDataObjectChange, or notes the failure)
// Processes data object event notifications and invokes "onDataObjectChange" on the GFxValue.
#include "types/Struct_140570af0.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140574b00_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140574b00_a1 {
    unsigned char _pad_0[0x160];
    unsigned char imageLoader[0x8];  // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140574b00_a1) == 0x168, "Struct_140574b00_a1 layout");
}

namespace {
// Struct_140574b00_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140574b00_v6 {
    unsigned char _pad_0[0x8];
    void* objectKey;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int code;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0xC];
    void* imageName;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140574b00_v6) == 0x30, "Struct_140574b00_v6 layout");
}

struct VObj;

extern "C" char DAT_1420b3f7c;
extern "C" char DAT_141b58020;

extern "C" void ImageLoader_MoveEntryToRemoveList(char* self, const char* name);  // 140577260
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void ContentMenu_LoadImageForObject(char* menu, char* movie);  // 140570af0
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

namespace {
struct RefObj {
    void** vtbl;
    volatile long uses;
    volatile long weaks;
};

struct EventArg {
    char* data;
    RefObj* ref;

    __forceinline ~EventArg() {
        RefObj* r = ref;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                (*(void (**)(RefObj*))r->vtbl)(r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    (*(void (**)(RefObj*))((char*)r->vtbl + 8))(r);
                }
            }
        }
    }
};

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad;
    void* mValue;

    __forceinline GFxValue() : pObjectInterface(nullptr), Type(0) {}
    __forceinline ~GFxValue() {
        if ((Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)mValue);
        }
    }
};
}  // namespace

extern "C" void sub_140574b00(Struct_140570af0* object /* src: GUESS (low) */, EventArg event /* src: GUESS (low) */, char* out /* src: GUESS (medium) */) {
    Struct_140574b00_v6* data = (Struct_140574b00_v6*)event.data;
    unsigned int code = data->code;
    if (code == 0) {
        g_bContentMenuHandleNextImageFailure = 1;
        const char* str = (const char*)data->imageName;
        const char* name = &str_Empty_19;
        if (str) {
            name = str;
        }
        ImageLoader_MoveEntryToRemoveList((char*)((Struct_140574b00_a1*)object)->imageLoader, name);
    } else if (code == 2 || code == 0x17) {
        if (g_bContentMenuHandleNextImageFailure != 0) {
            g_bContentMenuHandleNextImageFailure = 0;
            GFxValue pval;
            const char* str = (const char*)data->objectKey;
            const char* key = &str_Empty_19;
            if (str) {
                key = str;
            }
            bool flag = (object->unkA0 & 0x8F) == 8;
            GFxValue_ObjectInterface_GetMember((void**)object->unk98, (VObj*)object->unkA8, (void*)key, (char*)&pval, flag);
            if ((pval.Type & 0x8F) != 0) {
                ContentMenu_LoadImageForObject((char*)object, (char*)&pval);
                char resolve = (object->unk58 & 0x8F) == 8;
                GFxValue_ObjectInterface_Invoke((void**)object->unk50, (char*)object->unk60, 0, "onDataObjectChange", (char*)&pval, 1, resolve);
            }
        }
        *out = 0;
    }
}
