// CellMopp__HeightFieldWeldingTasklet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CellMopp__HeightFieldWeldingTasklet.h
#include "types/CellMopp__HeightFieldWeldingTasklet.h"
#include "types/BSWin32TaskletData.h"

namespace {
// Struct_1403fb2f0_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403fb2f0_unk28 {
    unsigned char _pad_0[0x30];
    void* childShape;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1403fb2f0_unk28) == 0x38, "Struct_1403fb2f0_unk28 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj) throw(...);  // 140aa2770
extern "C" void hkpMeshWeldingUtility_computeWeldingInfo(void* recordKey /* src: GUESS (low) */, void* obj /* src: GUESS (low) */, int kind /* src: GUESS (low) */, bool keepAlive /* src: GUESS (low) */, char flags /* src: GUESS (low) */) throw(...);  // 140b37940
namespace {
extern "C" __declspec(thread) unsigned tls_memContext;
struct TagScope {
    unsigned old;  // src: GUESS (low) (saved previous TLS tag)
    explicit TagScope(unsigned v /* src: GUESS (low) */) {
        old = tls_memContext;
        tls_memContext = v;
    }
    ~TagScope() { tls_memContext = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
inline void WeldShape(void* recordKey, void* shape) { hkpMeshWeldingUtility_computeWeldingInfo(recordKey, shape, 0, true, 0); }
}

// sub_1403fb2f0  name: CellMopp::HeightFieldWeldingTasklet::Process  // src: LE_MAP (?Process@HeightFieldWeldingTasklet@CellMopp@@MAEXXZ, matched by vtable slot 0x2 of CellMopp::HeightFieldWeldingTasklet)
// sub_1403fb2f0: TLS-tagged release of ref at +0x28 (calls sub_140b37940, then sub_140aa2770 if non-null).
// body: MUDCRAB (bshavok/HeightFieldWeldingTasklet_3fb2f0.cpp)
void CellMopp__HeightFieldWeldingTasklet::ReleaseRef() throw(...) {
    SKD_FN(1403fb2f0);
    TagScope tag(0x30);  // src: GUESS (low) (RAII TLS tag for the release)
    Struct_1403fb2f0_unk28* welded = (Struct_1403fb2f0_unk28*)this->moppShape;
    WeldShape(welded->childShape, welded);
    if (this->moppShape)
        hkReferencedObject_RemoveReference((RefObj*)this->moppShape);
    this->moppShape = 0;
}

// sub_1403fb420  name: CellMopp__HeightFieldWeldingTasklet::~CellMopp__HeightFieldWeldingTasklet  // src: GUESS (confidence: medium) (releases ref at +0x28, nulls slot, then tail-calls base cleanup on self; teardown shape)
// sub_1403fb420: if self->+0x28 is non-null, release it, clear the slot, then tail-call sub_140ec3e00(self).
void CellMopp__HeightFieldWeldingTasklet::Destruct() {
    SKD_FN(1403fb420);
    try {
        RefObj* heldRef = (RefObj*)this->moppShape;  // src: GUESS (medium) referenced object in moppShape
        if (heldRef)
            hkReferencedObject_RemoveReference(heldRef);  // hkReferencedObject::RemoveReference
    } catch (...) {
        throw;
    }
    this->moppShape = nullptr;
    this->BSWin32TaskletData::Destruct();
}

// sub_1403fb730  name: CellMopp::HeightFieldWeldingTasklet::`scalar deleting destructor'  // src: LE_MAP (??_GHeightFieldWeldingTasklet@CellMopp@@UAEPAXI@Z, matched by vtable slot 0x0 of CellMopp::HeightFieldWeldingTasklet)
// sub_1403fb730: scalar deleting dtor - release member +0x28, zero it, base dtor, optional delete(this,0x30)
CellMopp__HeightFieldWeldingTasklet* CellMopp__HeightFieldWeldingTasklet::Destruct_1403fb730(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1403fb730);
    try {
        RefObj* held = (RefObj*)this->moppShape;  // src: GUESS (medium)
        if (held)
            hkReferencedObject_RemoveReference(held);
        this->moppShape = 0;
        this->BSWin32TaskletData::Destruct();
        // bit 0 set: also free the object storage (size 0x30)
        if ((deleteFlags & 1) != 0)
            operator_delete_sized(this, 0x30);
    } catch (...) {
        throw;
    }
    return this;
}
