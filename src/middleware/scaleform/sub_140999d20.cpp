// name: MapMarker::SetMarkerDescription  // src: LE_MAP (?SetMarkerDescription@MapMarker@@SAXAAVGFxValue@@ABV?$BSTArray@VMapMarker@@VBSTArrayHeapAllocator@@@@IPAVGFxMovieView@@@Z, matched by unique string "SetDescription")
// sub_140999d20: fills the map marker description ("SetDescription") for the marker under the cursor
#include "types/NiRefObject.h"
#include "types/BGSLocation.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140999d20_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140999d20_d {
    unsigned char _pad_0[0x8];
    unsigned char fullName[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140999d20_d) == 0x10, "Struct_140999d20_d layout");
}

namespace {
// Struct_140999d20_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140999d20_obj {
    unsigned char _pad_0[0x30];
    unsigned char keywordForm[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140999d20_obj) == 0x38, "Struct_140999d20_obj layout");
}

namespace {
// Struct_140999d20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140999d20_a1 {
    void* objectInterface;                        // 00  src: GUESS (medium)
    unsigned int flags;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char* objectData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140999d20_a1) == 0x18, "Struct_140999d20_a1 layout");
}

struct TESObjectREFR;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" unsigned char TESQuest_GetActive(char* a);  // 1403d0720
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" __int64 GFxValue_SetString(char* self, char* a2);  // 14093cf80
extern "C" void MapMarker_AddDescriptionItem(char* descriptions, char* label, void* payload, void* movieView);  // 14099ab10
extern "C" unsigned int GFxValue_ObjectInterface_GetArraySize(char* a, char* b);  // 140cf54a0
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char GFxValue_ObjectInterface_RemoveElements(void* unused, char* o, unsigned start, int count);  // 140cf6f40
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void dtor_14173c080();

extern "C" int* DAT_1420ad3a0;
extern "C" void* DAT_14219d848;
extern "C" unsigned char DAT_14219de15;
extern "C" int DAT_14219deb8;
extern "C" void* DAT_14219d180;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {

struct ItemEntry {
    char* ptr0;
    unsigned int handle;
    unsigned int padC;
    char* fallback10;
    unsigned int type18;
    unsigned int pad1C;
    unsigned int nextIdx20;
    unsigned int pad24;
    char* cond28;
    uint64_t pad30;
};

struct ItemArray {
    ItemEntry* data;
    uint64_t pad8;
    unsigned int size;
    unsigned int pad14;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct GFxValElem {
    uint64_t f0;
    unsigned int type;
    unsigned int padC;
    uint64_t f10;
    __forceinline GFxValElem() {
        GFxValue_ctor_75550((char*)this);
    }
    __forceinline ~GFxValElem() {
        GFxValue_Release((char*)this);
    }
};

struct GFxTempVal {
    void* f0;
    unsigned int type;
    unsigned int padC;
    int* val;
    __forceinline GFxTempVal(int* v) : f0(nullptr), type(4), val(v) {}
    __forceinline ~GFxTempVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(f0, (char*)this, val);
        }
    }
};

struct OutPair {
    char* a;
    uint64_t b;
    char* c;
};

__forceinline char* get_entry_str(ItemEntry* e) {
    char** p = (char**)(e->ptr0 + 8);
    if (!e->ptr0)
        p = &e->fallback10;
    return SkipIDTagPrefix(p);
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140999d20(Struct_140999d20_a1* descriptionHost /* src: GUESS (low) */, ItemArray* itemArray /* src: GUESS (low) */, unsigned int itemIndex /* src: GUESS (low) */, void* movieView /* src: GUESS (medium) */) {
    unsigned int flags = descriptionHost->flags;
    if (((flags & 0x8F) - 6) > 2 || !movieView)
        return;

    ItemEntry* entry = &itemArray->data[itemIndex];
    unsigned int handle = entry->handle;
    RefGuard ref;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &ref.p);

    GFxValElem vals[2];

    // retail: ONE array of two values at rbp-0x49 (eh vector ctor, count 2); the movie's CreateArray (vfunc +0x70)
    // fills vals[1] (rbp-0x31). The draft had a separate, uninitialised record here (type flag 0x40 by chance ->
    // release of a garbage object).
    OutPair& descArray = *reinterpret_cast<OutPair*>(&vals[1]);
    (*(void (**)(void*, OutPair*))(*(uint64_t*)movieView + 0x70))(movieView, &descArray);

    char* refPtr = ref.p;
    if (entry->type18 == 1) {
        unsigned int i = 0;
        if (itemArray->size > 0) {
            do {
                if ((vals[0].type & 0x8F) != 0)
                    break;
                ItemEntry* cur = &itemArray->data[i];
                if (cur->type18 == 0 && cur->handle == entry->handle) {
                    char* s = get_entry_str(cur);
                    GFxValue_SetString((char*)vals, s);
                }
                ++i;
            } while (i < itemArray->size);
        }

        if (entry->nextIdx20 == 0xFFFFFFFF) {
            Struct_140999d20_d* d = (Struct_140999d20_d*)entry->ptr0;
            char** p = (char**)&d->fullName;
            char** alt = &entry->fallback10;
            if ((vals[0].type & 0x8F) == 0) {
                if (!d)
                    p = alt;
                char* s = SkipIDTagPrefix(p);
                GFxValue_SetString((char*)vals, s);
            } else {
                if (!d)
                    p = alt;
                char* s = SkipIDTagPrefix(p);
                GFxTempVal tmp((int*)s);
                MapMarker_AddDescriptionItem((char*)&descArray, nullptr, &tmp, movieView);
            }
        } else {
            unsigned int lastValid = 0xFFFFFFFF;
            if (itemIndex != 0xFFFFFFFF) {
                do {
                    if (itemIndex < itemArray->size) {
                        ItemEntry* cur = &itemArray->data[itemIndex];
                        if (!cur->cond28 || TESQuest_GetActive(cur->cond28)) {
                            lastValid = itemIndex;
                            ItemEntry* cur2 = &itemArray->data[itemIndex];
                            char* s = get_entry_str(cur2);
                            GFxTempVal tmp((int*)s);
                            MapMarker_AddDescriptionItem((char*)&descArray, nullptr, &tmp, movieView);
                        }
                    }
                    itemIndex = itemArray->data[itemIndex].nextIdx20;
                } while (itemIndex != 0xFFFFFFFF);
            }
            if ((vals[0].type & 0x8F) == 0 && GFxValue_ObjectInterface_GetArraySize(descArray.a, descArray.c) == 1 && lastValid < itemArray->size) {
                char* s = get_entry_str(&itemArray->data[lastValid]);
                GFxValue_SetString((char*)vals, s);
                GFxValue_ObjectInterface_RemoveElements(descArray.a, descArray.c, 0, -1);
            }
        }
    } else {
        char* s = get_entry_str(entry);
        GFxValue_SetString((char*)vals, s);
        if (entry->type18 == 0 && refPtr) {
            BGSLocation* obj = ((TESObjectREFR*)refPtr)->GetCurrentLocation();
            if (obj) {
                if (Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {
                    crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
                    if (Papyrus_ObjectReference_Say_guard == -1) {
                        BGSDefaultObjectManager_ctor(&g_BGSDefaultObjectManager);
                        crt_atexit(dtor_14173c080);
                        crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
                    }
                }
                if (DAT_14219de15 && DAT_14219d848) {
                    char* subObj = (char*)((Struct_140999d20_obj*)obj)->keywordForm;
                    if ((*(unsigned char (**)(char*, void*))(*(uint64_t*)subObj + 0x20))(subObj, DAT_14219d848)) {
                        if ((unsigned char)obj->everCleared != 0) {
                            GFxTempVal tmp(sCleared);
                            MapMarker_AddDescriptionItem((char*)&descArray, nullptr, &tmp, movieView);
                        }
                    }
                }
            }
        }
    }

    char resolve = ((descriptionHost->flags & 0x8F) == 8);
    GFxValue_ObjectInterface_Invoke((void**)descriptionHost->objectInterface, descriptionHost->objectData, 0, "SetDescription", (char*)vals, 2, resolve);
}
