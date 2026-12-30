// name: IsLastHostileActor_Condition  // src: EXE (script command table entry 14208bd30 "IsLastHostileActor": its condition function)
// sub_14033e840: if self has 0x3E at +0x1A, probe via callees and store 1.0 to *outValue on match; always returns 1.
#include "types/TESObjectREFR.h"
#include "types/ProcessLists.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14033e840_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14033e840_self {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_14033e840_self) == 0x1B, "Struct_14033e840_self layout");
}

struct ScrapArray;

extern "C" unsigned* Actor_GetActorHandle(char* obj, unsigned* out);  // 140687400
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" ProcessLists* DAT_14219e570;

namespace {
struct Obj8 {
    unsigned long long lo;
    unsigned long long hi;
    unsigned c;
};
struct V10Guard {
    unsigned v[6];
    V10Guard() { BSTArrayBase_ctor(v); }
    ~V10Guard() { BSTArrayBase_dtor_e0ca0(v); }
};
}

extern "C" char sub_14033e840(char* self /* src: GUESS (high) */, void* unusedA2 /* src: GUESS (low) */, void* unusedA3 /* src: GUESS (low) */, unsigned long long* outValue /* src: GUESS (medium) */) {
    *outValue = 0;
    if (self) {
        TESObjectREFR* actor = 0;  // src: GUESS (medium)
        if ((char)((Struct_14033e840_self*)self)->formType == 0x3e)
            actor = (TESObjectREFR*)self;
        if (actor) {
            // one BSScrapArray (retail rsp+0x28): {lo, hi(data), c} with the size at +0x18
            struct ArrObj {
                Obj8 o;
                V10Guard s;
            } arrObj;  // src: GUESS (medium)
            Obj8& scrapArr = arrObj.o;  // src: GUESS (medium)
            V10Guard& guard = arrObj.s;  // src: GUESS (medium)
            scrapArr.lo = 0;
            scrapArr.hi = 0;
            scrapArr.c = 0;
            if (!ProcessLists_pInstance->AreHostileActorsNear((Opaque_140785b30_outList*)(&scrapArr)) || (guard.v[0] == 1 && (unsigned*)scrapArr.hi != 0 && ([&]() {
                                                                                                              unsigned* scrapData = (unsigned*)scrapArr.hi;  // src: GUESS (low)
                                                                                                              return *scrapData == *Actor_GetActorHandle((char*)actor, (unsigned*)&self);  // src: GUESS (low)
                                                                                                          })())) {
                *outValue = 0x3FF0000000000000ULL;
            }
            if (scrapArr.hi) {
                BSScrapArrayAllocator_Deallocate(&scrapArr);
                guard.v[0] = 0;
            }
        }
    }
    return 1;
}
