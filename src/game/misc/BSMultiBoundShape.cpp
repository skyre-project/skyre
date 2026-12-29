// BSMultiBoundShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiBoundShape.h
#include "types/NiObject.h"
#include "types/BSMultiBoundShape.h"
#include "types/NiStream.h"
#include "types/BSMultiBoundAABB.h"
#include "mem_tag_field_vcall.h"
#include <intrin.h>
#include "types/NiCloningProcess.h"
#include <stdint.h>
#include "types/Struct_140fe5010.h"
#include "types/NiCamera.h"
#include "types/BSCullingProcess.h"
#include "types/BSOcclusionShape.h"
#include "global_names.h"  // global names
struct NiObject;
extern "C" long long NiObject_RegisterStreamables(NiObject* self, NiStream* stream);  // 140edc7b0
extern "C" NiObject* NiObject_ctor(NiObject*);  // 140edcbc0
extern "C" char vtbl_141a6d838[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" long long NiCloningProcess_AddCloneMapping(void* self, void* value, void* owner);
struct BSOcclusionPlane;
struct NiCamera;
// Opaque_140fe5010_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fe5010_payload;
// Opaque_14052c760_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052c760_a3;
extern "C" char BSOcclusionPlane_WithinAdjustedFrustum(BSOcclusionPlane*, const void*);
extern "C" bool BSOcclusionBox_WithinFrustum(void*, NiCamera*, void*);
extern "C" bool BSOcclusionBox_UpdateFrustumPlanes(void*, NiCamera*);
extern "C" long long BSOcclusionPlane_GetFrustumPlanes(void*, void*);
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);
extern "C" char DAT_14332e218[];
extern "C" char DAT_14331c470[];
extern "C" char str_141a6d818[];

// sub_140fe4f30  name: BSMultiBoundShape::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140fe4f30: returns (low byte of sub_140edc7b0(a1, (NiStream*)a2)) != 0
bool BSMultiBoundShape::RegisterStreamables(NiStream* stream) {
    SKD_FN(140fe4f30);
    return (unsigned char)NiObject_RegisterStreamables(this, stream) != 0;
}

// sub_140fe4fb0  name: BSMultiBoundShape::BSMultiBoundShape  // src: LE_MAP (??0BSMultiBoundShape@@QAE@XZ, matched by the vtables it references: BSMultiBoundShape)
// sub_140fe4fb0 -- BSMultiBoundShape-style ctor: base sub_140edcbc0(this); [0x10] = 0; vptr = vtbl_141a6d838.
BSMultiBoundShape* BSMultiBoundShape::Construct() {
    SKD_FN(140fe4fb0);
    BSMultiBoundAABB* self = (BSMultiBoundAABB*)this;
    NiObject_ctor(self);
    self->cullResult = 0;
    *(void**)self = vtbl_141a6d838;
    return self;
}

// sub_140fe5140  name: BSMultiBoundShape::~BSMultiBoundShape  // src: COMMONLIB (vtable slot 0x0: ~BSMultiBoundShape() override)
BSMultiBoundShape* BSMultiBoundShape::DeletingDtor(unsigned int flags /* src: GUESS (medium) (bit 0 = free memory after dtor) */) {
    SKD_FN(140fe5140);
    *((void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18u);
    return this;
}

// sub_140fe4f80  name: BSMultiBoundShape::CopyMembers  // src: FO4_PDB (BSMultiBoundShape::CopyMembers, exact hash of the masked bytes, unique on both sides)
long long BSMultiBoundShape::CopyMembers(BSMultiBoundAABB* pDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(140fe4f80);
    BSMultiBoundAABB* self = (BSMultiBoundAABB*)this;
    NiCloningProcess_AddCloneMapping(self, pDest, arCloneData);
    unsigned int cullResult = self->cullResult;
    pDest->cullResult = cullResult;
    return cullResult;
}

// sub_140fe5010  name: BSMultiBoundShape::VisibleAgainstActiveOccluders  // src: FO4_PDB (BSMultiBoundShape::VisibleAgainstActiveOccluders, tufill sim 0.81)
// sub_140fe5010 -- per-state visit of a record `record`: advance its load state (0 -> 1|3) and forward its two payload ptrs via visitor->vf42
bool BSMultiBoundShape::VisibleAgainstActiveOccluders(void* akViewPoint__p, BSCullingProcess* akCuller /* name src: FO4_PDB */, Struct_140fe5010* apOccluder /* name src: FO4_PDB */) {
    SKD_FN(140fe5010);
    BSMultiBoundAABB* self /* src: GUESS (low) */ = (BSMultiBoundAABB*)this;
    Opaque_14052c760_a3* akViewPoint /* name src: FO4_PDB */ = (Opaque_14052c760_a3*)akViewPoint__p;
    if (((*(int*)akCuller->cullMode - 1u) & 0xfffffffdu) == 0) return true;
    if (apOccluder == 0) return true;
    char variant = ((char (*)(void*))(*(const BSOcclusionShape_vtbl**)apOccluder)->IsOcclusionPlane)(apOccluder);  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
    int loadState = *(long long*)&apOccluder->cullResult;  // src: GUESS (medium)
    if (variant == 0) {
        if (loadState == 0) {
            char loaded = BSOcclusionBox_WithinFrustum(apOccluder, akCuller->camera, &akCuller->planes);  // src: GUESS (medium)
            unsigned nextState = 3;  // src: GUESS (medium)
            if (loaded) nextState = 1;
            apOccluder->cullResult = nextState;
            if (!loaded) return true;
        } else if (loadState != 1) {
            return true;
        }
        BSOcclusionBox_UpdateFrustumPlanes(apOccluder, akCuller->camera);
        variant = self->CompletelyWithinFrustum((void*)&apOccluder->unk54[0]);
        if (variant == 0) return true;
        variant = self->CompletelyWithinFrustum((void*)&apOccluder->unkC4[0]);
    } else {
        if (loadState == 0) {
            char loaded = BSOcclusionPlane_WithinAdjustedFrustum((BSOcclusionPlane*)apOccluder, &akCuller->camera->world.translate);  // src: GUESS (medium)
            unsigned nextState = 3;  // src: GUESS (medium)
            if (loaded) nextState = 1;
            apOccluder->cullResult = nextState;
            if (!loaded) return true;
        } else if (loadState != 1) {
            return true;
        }
        Opaque_140fe5010_payload* payload = (Opaque_140fe5010_payload*)BSOcclusionPlane_GetFrustumPlanes(apOccluder, akViewPoint);  // src: GUESS (low)
        variant = self->CompletelyWithinFrustum((void*)payload);
    }
    if (variant == 0) return true;
    self->cullResult = 2;  // same 32-bit store at +0x10 (cullResult)
    return false;
}

// sub_1400e8460  name: BSMultiBoundShape::__RTTI_init  // src: GUESS (confidence: high) (CRT$XCU initialiser constructing BSMultiBoundShape NiRTTI)
// sub_1400e8460 -- static initialiser (.CRT$XCU): constructs the NiRTTI object for BSMultiBoundShape
// ({name, parent} at DAT_14332e218) with name string str_141a6d818 and parent RTTI DAT_14331c470.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
// static
void* BSMultiBoundShape::__RTTI_init() {
    SKD_FN(1400e8460);
    return NiRTTI_ctor(BSMultiBoundShape_ms_RTTI, str_BSMultiBoundShape, NiObject_ms_RTTI);
}
