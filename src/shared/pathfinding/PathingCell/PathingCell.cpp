// PathingCell: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingCell.h
#include "types/TESForm.h"
#include "types/BSPathingCell.h"
#include "types/Struct_141246c80.h"
#include "types/PathingCell.h"
#include <windows.h>
#include "types/BSPathingStreamWrite.h"
#include "types/BSPathingStreamRead.h"
#include "types/BSPathingNumericIDVisitor.h"
#include <stddef.h>
#include <intrin.h>
#include "types/TESObjectCELL.h"
#include "types/_enums.h"
#include "mem_tag_field_vcall.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404e03c0_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e03c0_handle {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1404e03c0_handle) == 0xC, "Struct_1404e03c0_handle layout");
}

namespace {
// Struct_1404e03c0_localRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e03c0_localRef {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1404e03c0_localRef) == 0xC, "Struct_1404e03c0_localRef layout");
}

namespace {
// Struct_1404e0520_cell: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e0520_cell {
    void* _refCount;  // 00  src: GUESS (low) (field of BSPathingCell)
    unsigned char _pad_8[0x8];
    int worldSpaceID;                          // 10  src: GUESS (low)
    int cellID;                          // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1404e0520_cell) == 0x18, "Struct_1404e0520_cell layout");
}
extern "C" char vtbl_1418dd108[];
extern "C" unsigned int DAT_1431ed2f8;
extern "C" char DAT_1418dd180[];
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void Pathing_GetFormByNumericID(char* a, char* b);  // 1404db7d0
extern "C" int DAT_1431ed2ec;
extern "C" char* DAT_1431df208;
extern "C" char DAT_1418dd160[];
extern "C" void Pathing_MakePathingSpace(void* mgr, unsigned int id, void* out) throw(...);  // 1404db5d0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418dd0a8[];
extern "C" char str_1418dd180[];
struct Pathing;

// sub_1404dff90  name: PathingCell::PathingCell  // src: GUESS (confidence: high) (installs PathingCell vtable, zeroes refcount at +8, copies two key words into +0x10/+0x14)
// sub_1404dff90 -- PathingCell ctor(key): refcount 0, PathingCell vtable, key {u32 world/cell id @+0x10, u32 @+0x14}.
PathingCell* PathingCell::Construct(const unsigned* key /* src: GUESS (high) */) {
    SKD_FN(1404dff90);
    PathingCell* self = this;
    this->_refCount = 0;
    *(void**)self = vtbl_1418dd108;
    self->pathingCellInfo.unk00 = key[0];
    self->pathingCellInfo.unk04 = key[1];
    return self;
}

// sub_1404e0020  name: PathingCell::GetType  // src: COMMONLIB (vtable slot 0x1: std::uint32_t GetType() const override)
// sub_1404e0020: lazy-initialise the PathingCell global via sub_140ce2240 and return it.
unsigned int PathingCell::GetType() {
    SKD_FN(1404e0020);
    unsigned int result = PathingCell_GetClassType_icrc;
    if (!PathingCell_GetClassType_icrc) {
        BSCRC32_GenerateCRC_e2240(&PathingCell_GetClassType_icrc, str_PathingCell, 0);
        return PathingCell_GetClassType_icrc;
    }
    return result;
}

// sub_1404e0060  name: PathingCell::Write  // src: COMMONLIB (vtable slot 0x2: void Write(const BSPathingStreamWrite& a_stream) override)
void PathingCell::Write(BSPathingStreamWrite* arStream /* name src: FO4_PDB */) {
    SKD_FN(1404e0060);
    // vtbl slot 0x58 (index 0x0B, vfB) on the stream, first field of PathingCell info
    (*(void (**)(void*, unsigned int))((char*)*(void**)arStream + 0x58))(arStream, this->pathingCellInfo.unk00);
    Struct_141246c80* vftable = (Struct_141246c80*)*((void**)arStream);  // src: GUESS (high)
    unsigned int slot14Arg = this->pathingCellInfo.unk04;  // src: GUESS (low)
    if (this->pathingCellInfo.unk00)
        return (void)((((long long (*)(void*, unsigned int))vftable->unk28))(arStream, slot14Arg));
    else
        return (void)((((long long (*)(void*, unsigned int))vftable->unk58))(arStream, slot14Arg));
}

// sub_1404e00b0  name: PathingCell::Read  // src: COMMONLIB (vtable slot 0x3: void Read(const BSPathingStreamRead& a_stream) override)
// Reconstructed sub_1404e00b0: vtable-driven path/master-file lookup filling a1+0x10 / a1+0x14.
__int64 PathingCell::Read_1404e00b0(BSPathingStreamRead* stream /* src: GUESS (high) */) {
    SKD_FN(1404e00b0);
    char hasName = 0;  // src: GUESS (low) (out flag from stream read)
    unsigned masterId;  // src: GUESS (low) (second stream read value)
    unsigned pathId;  // src: GUESS (medium) (stored at this+0x10)
    __int64 found;  // src: GUESS (low) (lookup result)
    int masterType;  // src: GUESS (low) (cached master-file type id)
    int masterTypeB;  // src: GUESS (low) (cached master-file type id, else branch)
    // this+0x10 holds the path id, this+0x14 the master id; offsets kept as raw casts (header slot is unsigned char[8]).
    ((void (*)(void*, unsigned*, char*))(*(BSPathingStreamRead_vtbl**)(stream))->DoReadNumericID)(stream, &pathId, &hasName);
    this->pathingCellInfo.unk00 = pathId;
    if (pathId || hasName) {
        ((void (*)(void*, unsigned*))(*(BSPathingStreamRead_vtbl**)(stream))->DoRead_5)(stream, &masterId);
        this->pathingCellInfo.unk04 = masterId;
        masterType = PathingStreamMasterFileRead_GetClassType_icrc;
        if (!masterType) {
            BSCRC32_GenerateCRC_e2240((unsigned*)&PathingStreamMasterFileRead_GetClassType_icrc, "PathingStreamMasterFileRead", 0);
            masterType = PathingStreamMasterFileRead_GetClassType_icrc;
        }
        found = ((int (*)(void*))(*(BSPathingStreamRead_vtbl**)(stream))->GetType)(stream);
        if ((int)found != masterType) {
            found = (__int64)((char* (*)(char*, char*))Pathing_GetFormByNumericID)(Pathing_pInstance, (char*)(unsigned __int64)pathId);
            if (!found)
                this->pathingCellInfo.unk00 = 0;
        }
    } else {
        ((void (*)(void*, unsigned*))(*(BSPathingStreamRead_vtbl**)(stream))->DoReadNumericID_C)(stream, &masterId);
        masterTypeB = PathingStreamMasterFileRead_GetClassType_icrc;
        if (!masterTypeB) {
            BSCRC32_GenerateCRC_e2240((unsigned*)&PathingStreamMasterFileRead_GetClassType_icrc, "PathingStreamMasterFileRead", 0);
            masterTypeB = PathingStreamMasterFileRead_GetClassType_icrc;
        }
        if (((int (*)(void*))(*(BSPathingStreamRead_vtbl**)(stream))->GetType)(stream) == masterTypeB || (found = (__int64)((char* (*)(char*, char*))Pathing_GetFormByNumericID)(Pathing_pInstance, (char*)(unsigned __int64)masterId)) != 0) {
            found = masterId;
            this->pathingCellInfo.unk04 = masterId;
        } else {
            this->pathingCellInfo.unk04 = 0;
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1404e01d0  name: PathingCell::FixupNumericID  // src: COMMONLIB (vtable slot 0x4: void FixupNumericID(BSPathingNumericIDVisitor& a_visitor) override)
// serializes field at +0x10 if nonzero, else field at +0x14, via vfunc +8 of the archive
void PathingCell::FixupNumericID(BSPathingNumericIDVisitor* visitor) {
    SKD_FN(1404e01d0);
    unsigned numericID = this->pathingCellInfo.unk00;  // src: GUESS (medium)
    if (numericID) {
        ((void (*)(void*, unsigned*))(*(BSPathingNumericIDVisitor_vtbl**)(visitor))->FixupNumericID)(visitor, &numericID);
        this->pathingCellInfo.unk00 = numericID;
    } else {
        // primary ID is zero, so fall back to the secondary slot at +0x14
        numericID = this->pathingCellInfo.unk04;
        ((void (*)(void*, unsigned*))(*(BSPathingNumericIDVisitor_vtbl**)(visitor))->FixupNumericID)(visitor, &numericID);
        this->pathingCellInfo.unk04 = numericID;
    }
    return;  // src: GUESS (low)
}

// sub_1404e0230  name: PathingCell::GetParentSpace  // src: FO4_PDB (PathingCell::GetParentSpace, obj order: same position between paired neighbours, sim 1.00)
char* PathingCell::GetParentSpace() {
    SKD_FN(1404e0230);
    unsigned formId = this->pathingCellInfo.unk00;  // src: GUESS (medium)
    if (!formId)
        formId = this->pathingCellInfo.unk04;
    char* hit = ((char* (*)(char*, char*))Pathing_GetFormByNumericID)(Pathing_pInstance, (char*)(size_t)formId);  // src: GUESS (medium)
    if (hit) {
        unsigned char typeByte = ((TESForm*)hit)->formType;  // src: GUESS (medium)
        if (typeByte != 0x3c && typeByte != 0x47)
            return 0;
    }
    return hit;  // src: GUESS (low)
}

namespace {
// the reference counted pathing space: virtual destructor in slot 3, count at +0x08
struct Space1404e03c0 {
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual ~Space1404e03c0();
    volatile long references;
};
// counted pointer to the pathing space made for a cell
struct SpacePointer1404e03c0 {
    Space1404e03c0* space;
    SpacePointer1404e03c0() : space(nullptr) {}
    ~SpacePointer1404e03c0() { Release(space); }
    SpacePointer1404e03c0& operator=(const SpacePointer1404e03c0& other) {
        Space1404e03c0* const old = space;
        Space1404e03c0* const added = other.space;
        if (added)
            _InterlockedIncrement(&added->references);
        space = added;
        Release(old);
        return *this;
    }
    static void Release(Space1404e03c0* p) {
        if (p && _InterlockedDecrement(&p->references) == 0)
            delete p;
    }
};
}

// sub_1404e03c0  name: PathingCell::GetSpace  // src: COMMONLIB (vtable slot 0x5: void GetSpace(BSTSmartPointer<BSPathingSpace>& a_out) override)
// body: MUDCRAB (unmapped/support/PathingCell_4e03c0.cpp)
void PathingCell::GetSpace(void** a_out /* src: GUESS (high) */) {
    SKD_FN(1404e03c0);
    SpacePointer1404e03c0 made;
    if (this->pathingCellInfo.unk00)
        Pathing_MakePathingSpace(Pathing_pInstance, this->pathingCellInfo.unk00, (Struct_1404e03c0_handle**)&made);
    else
        Pathing_MakePathingSpace(Pathing_pInstance, this->pathingCellInfo.unk04, (Struct_1404e03c0_handle**)&made);
    *(SpacePointer1404e03c0*)a_out = made;
}

// sub_1404e0460  name: PathingCell::GetBhkWorld  // src: COMMONLIB (vtable slot 0x6: bhkWorld* GetBhkWorld() override)
// Calls sub_1404e0340(self); if non-null, tail-calls sub_1402be9b0(result), else returns null.
bhkWorld* PathingCell::GetBhkWorld() {
    SKD_FN(1404e0460);
    TESObjectCELL* parentCell = this->GetCell();  // src: GUESS (medium) (result is the cell later passed to GetbhkWorld)
    if (parentCell)
        return parentCell->GetbhkWorld();  // src: GUESS (low)
    return (bhkWorld*)parentCell;  // src: GUESS (low)
}

// sub_1404e04b0  name: PathingCell::QAttached  // src: COMMONLIB (vtable slot 0x8: bool QAttached() const override)
// sub_1404e04b0: returns true if sub_1404e0340(self) is non-null and its byte at +0x44 == 7
bool PathingCell::QAttached() {
    SKD_FN(1404e04b0);
    TESObjectCELL* attached = this->GetCell();  // src: GUESS (medium) holds the attached object, checked at +0x44
    return attached && (char)attached->cellState == 7;
}

// sub_1404e04e0  name: PathingCell::QLoaded  // src: COMMONLIB (vtable slot 0x9: bool QLoaded() const override)
// sub_1404e04e0: returns true if sub_1404e0340(self) is non-null and its byte at +0x44 is in {4,6,7}.
bool PathingCell::QLoaded() {
    SKD_FN(1404e04e0);
    TESObjectCELL* v = this->GetCell();
    bool result = false;
    if (v) {
        unsigned char c = v->cellState;
        if (((unsigned)(c - 4) & 0xFC) == 0 && c != 5)
            return true;
    }
    return result;
}

// sub_1404e0520  name: PathingCell::IsInSameSpace  // src: COMMONLIB (vtable slot 0xa: bool IsInSameSpace(BSTSmartPointer<BSPathingCell>* a_otherCell) override)
unsigned int PathingCell::IsInSameSpace(void** aspOtherCell /* name src: FO4_PDB */) {
    SKD_FN(1404e0520);
    BSPathingCell* obj = (BSPathingCell*)(*aspOtherCell);  // src: GUESS (medium)
    Struct_1404e0520_cell* cell = 0;  // src: GUESS (medium)
    if (obj) {
        int typeId = (PathingCell_GetClassType_icrc);  // src: GUESS (medium)
        if (!typeId) {
            BSCRC32_GenerateCRC_e2240((unsigned*)&(*(int*)&PathingCell_GetClassType_icrc), str_PathingCell, 0);
            typeId = (PathingCell_GetClassType_icrc);
        }
        if ((int)(obj)->GetType() == typeId)
            cell = (Struct_1404e0520_cell*)*aspOtherCell;
    }
    if (!cell)
        return 0;
    int key = this->pathingCellInfo.unk00;  // src: GUESS (low)
    if (key)
        return (unsigned int)(bool)(key == cell->worldSpaceID);
    return (unsigned int)(bool)((int)this->pathingCellInfo.unk04 == cell->cellID);
}

// sub_1404e0890  name: PathingCell::~PathingCell  // src: COMMONLIB (vtable slot 0x0: ~PathingCell() override)
PathingCell* PathingCell::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404e0890);
    *(void**)this = BSPathingCell_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1404dffe0  name: PathingCell::GetClassType  // src: FO4_PDB (PathingCell::GetClassType, Diaphora partial match (Same MD Index and constants, ratio 0.757), agrees with candidate rank 1)
// sub_1404dffe0: lazy-init guard for the "PathingCell" static dword; returns its value.
// static
unsigned PathingCell::GetClassType() {
    SKD_FN(1404dffe0);
    unsigned value = (*(unsigned*)&PathingCell_GetClassType_icrc);  // src: GUESS (medium) cached PathingCell dword
    if (value == 0) {
        // First call: initialise the static through the helper, then re-read it.
        BSCRC32_GenerateCRC_e2240(&(*(unsigned*)&PathingCell_GetClassType_icrc), str_1418dd180, 0);
        value = (*(unsigned*)&PathingCell_GetClassType_icrc);
    }
    return value;  // src: GUESS (low)
}

// sub_1404e0270  name: PathingCell::GetWorldSpace  // src: FO4_PDB (PathingCell::GetWorldSpace, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1404e0270 -- o = sub_1404db7d0(DAT_1431df208, this->+0x10); return (o && o->type(+0x1a) == 0x47) ? o : 0.
TESForm* PathingCell::GetWorldSpace() {
    SKD_FN(1404e0270);
    TESForm* form = (TESForm*)((char* (*)(void*, unsigned))Pathing_GetFormByNumericID)((*(Pathing**)&Pathing_pInstance), this->pathingCellInfo.unk00);  // src: GUESS (medium)
    if (form != 0) {
        TESForm* result = 0;  // src: GUESS (high) (only returned when formType is kWorldSpace)
        if ((form->formType) == FormType::kWorldSpace) result = form;
        return result;
    }
    return nullptr;
}
