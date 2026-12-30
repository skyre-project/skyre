// name: `anonymous namespace'::ModifyMapMarkerFunctor::operator()  // src: FO4_PDB (??RModifyMapMarkerFunctor@?A0x0abe1857@@QEAA?AW4ForEachResult@BSContainer@@PEAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 6.7)
// sub_14036ce90: updates fade node visibility flags across cell references
#include "types/NiRefObject.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <stdint.h>
#include <intrin.h>
struct TESFullName;
struct TESObjectREFR;

// Opaque_14036ce90_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14036ce90_elem;

namespace {
// Struct_14036ce90_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14036ce90_entry {
    unsigned char _pad_0[0x10];
    void* entries;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int count;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14036ce90_entry) == 0x28, "Struct_14036ce90_entry layout");
}

struct ScrapArray {
    void* vtbl;
    unsigned* data;
    void* allocator;
    unsigned size;
    unsigned pad1C;
    unsigned flag20;
    unsigned flag24;
    unsigned flag28;
};

extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" __int64 TESWorldSpace_BuildMapMarkerList_10ea0(char* self, char* other, unsigned char a3);  // 140310ea0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" TESFullName* TESObjectREFR_GetMapMarkerData(TESObjectREFR* a);  // 140301120
extern "C" bool MapMarkerData_GetHidden(char* a);  // 140190b80
extern "C" void MapMarkerData_SetVisible(void* a, char b);  // 140190b10
extern "C" bool MapMarkerData_GetTravelLoc(void* a);  // 140190b40
extern "C" void MapMarkerData_SetTravelLoc(void* a, char b);  // 140190b50

namespace {
typedef char* (*GetFadeNodeFn)(char*);

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* refObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(refObj + 0x8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};
}  // namespace

extern "C" void sub_14036ce90(char* owner /* src: GUESS (low) */, unsigned char index /* src: GUESS (low) */, ScrapArray* scratch /* src: GUESS (low) */) {
    Struct_14036ce90_entry* entry = (Struct_14036ce90_entry*)(owner + (size_t)index * 0x18);  // src: GUESS (low)
    char** elemIt = entry->count ? (char**)entry->entries : nullptr;  // src: GUESS (low)

    while (true) {
        unsigned count = entry->count;  // src: GUESS (low)
        char** elemEnd = count ? ((char**)entry->entries + count) : nullptr;  // src: GUESS (low)
        if (elemIt == elemEnd)
            break;

        Opaque_14036ce90_elem* elem = (Opaque_14036ce90_elem*)*elemIt;  // src: GUESS (medium)
        if (scratch->data) {
            BSScrapArrayAllocator_Deallocate(scratch);
            scratch->size = 0;
        }
        TESWorldSpace_BuildMapMarkerList_10ea0((char*)elem, (char*)scratch, 0);

        unsigned* handleIt = scratch->size ? scratch->data : nullptr;  // src: GUESS (low)
        while (true) {
            unsigned handleCount = scratch->size;  // src: GUESS (low)
            unsigned* handleEnd = handleCount ? (scratch->data + handleCount) : nullptr;  // src: GUESS (low)
            if (handleIt == handleEnd)
                break;

            {
                RefGuard ref;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleIt, &ref.p);
                TESForm* obj = (TESForm*)ref.p;  // src: GUESS (medium)
                if (obj) {
                    // resolve the fade node from the referenced object
                    TESFile* node = (TESFile*)(((GetFadeNodeFn)(void*)&TESObjectREFR_GetMapMarkerData)((char*)obj));  // src: GUESS (medium)
                    if (node) {
                        if (!scratch->flag20 || !MapMarkerData_GetHidden((char*)node)) {
                            bool bVal;  // src: GUESS (low)
                            if (!scratch->flag24) {
                                MapMarkerData_SetVisible(node, false);
                                bVal = false;
                                MapMarkerData_SetTravelLoc(node, bVal);
                            } else {
                                MapMarkerData_SetVisible(node, true);
                                if (!MapMarkerData_GetTravelLoc(node)) {
                                    bVal = (scratch->flag28 != 0);
                                    MapMarkerData_SetTravelLoc(node, bVal);
                                }
                            }
                            obj->AddChange(0x80000000u);
                        }
                    }
                }
            }
            ++handleIt;
        }
        ++elemIt;
    }
}
