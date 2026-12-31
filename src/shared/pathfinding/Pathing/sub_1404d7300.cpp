// name: Pathing::MakePathingLocation  // src: LE_MAP (?MakePathingLocation@Pathing@@QAE?AVBSPathingLocation@@ABVNiPoint3@@PAVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404d7300 -- under alloc-tag 0x4b build a small key {count, packed id} from `obj` (count from obj+0x128 sub-object
// unless obj+0x40 bit0 is set; packed id from sub_1402bc660 or obj+0x14), hand it to sub_1404db240 which fills a
// refcounted result, then forward that result to sub_1411b6810(out, arg) and drop the reference. Returns `out`.
#include "types/TESWorldSpace.h"
#include "polymorphic_object.h"
#include "types/BSPathingLocation.h"
#include "types/Pathing.h"
#include "types/TESObjectCELL.h"
#include "mem_alloc_free_tag_sized_delete.h"
struct NiPoint3;
struct TESObjectCELL;

// Opaque_1404d7300_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d7300_arg;
extern "C" unsigned int TESObjectCELL_GetDataXandY(TESObjectCELL*, void*, void*);  // 1402bc660
extern "C" unsigned int* BSPathingLocation_ctor_b6810(void*, const NiPoint3*, void*);  // 1411b6810
namespace {
struct RefHold {
    long long* p;
    __forceinline ~RefHold() {
        if (p != 0) {
            if (_InterlockedExchangeAdd((long*)(p + 1), -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
struct Key {
    int n;
    unsigned w;
};
}
extern "C" void* sub_1404d7300(Pathing* self /* src: GUESS (low) */, BSPathingLocation* out /* src: GUESS (high) */, Opaque_1404d7300_arg* arg /* src: GUESS (low) */, TESObjectCELL* obj) {
    int count = 0;  // src: GUESS (high)
    RefHold resultRef;  // src: GUESS (medium)
    resultRef.p = 0;
    {
        AutoMemContext allocTag(MC_NM_SYSTEM);  // src: GUESS (high)
        void* packedHi = out;  // src: GUESS (low)
        unsigned short loParts[4];  // src: GUESS (low)
        Key key;  // src: GUESS (high)
        if (obj != 0) {
            if ((*(unsigned char*)&obj->cellFlags & 1) == 0 && obj->worldSpace != nullptr) count = ((TESWorldSpace*)obj->worldSpace)->formID;
            key.n = count;
            if (count == 0) {
                key.w = obj->formID;
            } else {
                TESObjectCELL_GetDataXandY(obj, &packedHi, loParts);
                key.w = ((unsigned)(unsigned short)(unsigned long long)packedHi << 16) | loParts[0];
            }
            self->GetPathingCell((int*)&key, (long long*)&resultRef.p);
        }
    }
    BSPathingLocation_ctor_b6810(out, (const NiPoint3*)arg, &resultRef.p);
    return out;
}
