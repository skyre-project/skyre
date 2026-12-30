// BGSVisitProceduresInitActorLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSVisitProceduresInitActorLocation.h
#include "types/IAIWorldLocation.h"
#include "types/BGSProcedurePatrol.h"
#include "types/BGSVisitProceduresInitActorLocation.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140496510_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140496510_entry {
    unsigned int flags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    char* reference;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140496510_entry) == 0x10, "Struct_140496510_entry layout");
}

namespace {
// Struct_140496510_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140496510_obj {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140496510_obj) == 0x10, "Struct_140496510_obj layout");
}
extern "C" char vtbl_1418d2e80[];
struct IAIWorldLocation;
extern "C" char vtbl_141836cc8[];
extern "C" void IAIWorldLocation_Destroy(void* self) throw(...);  // 140450980
extern "C" char DAT_1421a4280[];
extern "C" char DAT_1418d2e80[];
extern "C" char DAT_141836cc8[];
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c

// sub_140496410  name: BGSVisitProceduresInitActorLocation::~BGSVisitProceduresInitActorLocation  // src: LE_MAP (??1BGSVisitProceduresInitActorLocation@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 13.3)
// sub_140496410 -- BGSVisitProceduresInitActorLocation dtor: set derived vtable, free the owned object via sub_140450980, null it, reset to the IVisitProcedures base vtable.
void BGSVisitProceduresInitActorLocation::Destruct() {
    SKD_FN(140496410);
    BGSVisitProceduresInitActorLocation* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> BGSVisitProceduresInitActorLocation)
    *(void* volatile*)self = vtbl_1418d2e80;
    try {
        IAIWorldLocation_Destroy(self->initialLocation);
    } catch (...) { throw; }
    self->initialLocation = 0;
    *(void**)self = vtbl_141836cc8;
}

// sub_140496460  name: BGSVisitProceduresInitActorLocation::Visit  // src: LE_MAP (?Visit@BGSVisitProceduresInitActorLocation@@UBEXPAVIProcedure@@AAVBGSProcessContext@@@Z, matched by vtable slot 0x1 of BGSVisitProceduresInitActorLocation)
// sub_140496460: if !flag(+0x20), vcall a2->vf[0x50](a2,a3,a1); if flag set after, clear byte +0x22 of *a3.
long long BGSVisitProceduresInitActorLocation::Visit(BGSProcedurePatrol* apProcedure /* name src: FO4_PDB */, void** arContext /* name src: FO4_PDB */) {
    SKD_FN(140496460);
    long long result /* src: GUESS (medium) */ = 0;
    if (!this->locationFound) {
        // virtual call on visitor; the callee may set the flag at +0x20
        result = ((long long (*)(void*, void*, char*))(*(BGSProcedurePatrol_vtbl**)(apProcedure))->InitActorLocation)(apProcedure, arContext, (char*)this);
        if (this->locationFound) {
            result = (long long)(*arContext);
            ((char*)*arContext)[0x22] = 0;
        }
    }
    return result;
}

// sub_1404964b0  name: BGSVisitProceduresInitActorLocation::SetInitialLocation  // src: LE_MAP (?SetInitialLocation@BGSVisitProceduresInitActorLocation@@QAEXPBVIAIWorldLocation@@@Z, grow rv6 G1)
void BGSVisitProceduresInitActorLocation::SetInitialLocation(char* source /* src: GUESS (medium) */) {
    SKD_FN(1404964b0);
    if (source) {
        // Release the previously held pointer before replacing it.
        IAIWorldLocation_Destroy(this->initialLocation);
        this->initialLocation = ((IAIWorldLocation*)source)->Clone();
        this->locationFound = 1;
    }
}

// sub_140496510  name: BGSVisitProceduresInitActorLocation::SetInitialRef  // src: FO4_PDB (BGSVisitProceduresInitActorLocation::SetInitialRef, Diaphora partial match (Local affinity, ratio 0.755), agrees with candidate rank 1)
// sub_140496510: validate a form handle against the handle table (flag 0x4000000 set, generation bits match, index matches the entry object); on success store it at +0x18 and set +0x20.
void BGSVisitProceduresInitActorLocation::SetInitialRef(unsigned* handlePtr /* src: GUESS (medium) */) {
    SKD_FN(140496510);
    unsigned handle = *handlePtr;  // src: GUESS (medium)
    unsigned index = handle & 0xfffff;  // src: GUESS (high)
    Struct_140496510_entry* entry = &((Struct_140496510_entry*)BSPointerHandleManager_5_HandleEntries)[(unsigned long long)index];  // src: GUESS (medium)
    unsigned flags = entry->flags;  // src: GUESS (medium)
    if (flags & 0x4000000u) {
        // generation bits must match the table entry
        if (((handle ^ flags) & 0x3f00000u) == 0) {
            Struct_140496510_obj* obj = (Struct_140496510_obj*)entry->reference;  // src: GUESS (medium)
            if ((obj->refCount >> 0xb) == index) {
                this->initialRefHandle = handle;
                this->locationFound = 1;
            }
        }
    }
}

namespace {
// the derived vtable is set on entry; the owned location is released when the scope ends
struct DtorScope140496680 {
    BGSVisitProceduresInitActorLocation* self;
    explicit DtorScope140496680(BGSVisitProceduresInitActorLocation* obj) : self(obj) {
        *(void**)self = BGSVisitProceduresInitActorLocation_vftable;
    }
    ~DtorScope140496680() {
        IAIWorldLocation_Destroy(self->initialLocation);
    }
};
}

// sub_140496680  name: BGSVisitProceduresInitActorLocation::`scalar deleting destructor'  // src: LE_MAP (??_GBGSVisitProceduresInitActorLocation@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSVisitProceduresInitActorLocation)
// body: MUDCRAB (unmapped/support/Obj496680.cpp)
BGSVisitProceduresInitActorLocation* BGSVisitProceduresInitActorLocation::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) noexcept {
    SKD_FN(140496680);
    {
        // the location is released when this scope ends, after the vtable has been set to the derived one
        DtorScope140496680 scope(this);
    }
    this->initialLocation = 0;
    *(void**)this = IVisitProcedures_vftable;
    // bit 0 of the flags requests freeing the object (0x28 = object size)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}
