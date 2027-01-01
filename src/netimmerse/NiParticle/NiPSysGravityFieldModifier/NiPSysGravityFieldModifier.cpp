// NiPSysGravityFieldModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysGravityFieldModifier.h
#include "mem_context.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysGravityFieldModifier.h"
#include <stddef.h>
#include "types/NiStream.h"
#include "types/NiPSysFieldModifier.h"
#include "types/NiPSysModifier.h"
#include <windows.h>
#include <intrin.h>

#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
#include "ni_clone_map.h"

MADE_BY(NiPSysGravityFieldModifier, 0x68, 140fb0b70);
namespace {

struct CloneObj {
    char pad[0x68];

    static void* operator new(size_t sz) {
        return MemoryManager::Instance().Allocate(sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

}
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070
extern "C" void NiPSysFieldModifier_ctor_c1110(NiPSysFieldModifier* self, const char* name, void* a3, float a4, float a5, bool a6, float a7);  // 140fc1110
extern "C" char DAT_141a64950[];
extern "C" void NiPoint3_Unitize(float* v);  // 1402b6540
extern "C" float DAT_1420ced58;
extern "C" float DAT_1420ced5c;
extern "C" float DAT_1420ced60;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
extern "C" unsigned DAT_14369a278;

// sub_140fb03f0  name: NiPSysGravityFieldModifier::CreateClone  // src: FO4_PDB (NiPSysGravityFieldModifier::CreateClone, vttail_end sim 0.68)
// Clones a 0x68-byte object under TLS alloc tag 0x42.
char* NiPSysGravityFieldModifier::CreateClone(__int64 kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fb03f0);
    AutoMemContext tag(MC_GB_PARTICLES);  // src: GUESS (medium) alloc tag scope guard
    NiPSysGravityFieldModifier* mem = (NiPSysGravityFieldModifier*)(CloneObj::operator new(sizeof(CloneObj)));  // src: GUESS (medium) raw allocation
    NiPSysGravityFieldModifier* clone = mem ? (NiPSysGravityFieldModifier*)mem->Construct_140fb0b70() : nullptr;  // src: GUESS (medium)
    this->CopyFields((char*)clone, (void*)kCloning);  // src: GUESS (low)
    clone->SetDirection((unsigned int*)&this->direction.x);  // src: GUESS (low)
    return (char*)clone;  // src: GUESS (low)
}

// sub_140fb0500  name: NiPSysGravityFieldModifier::LoadBinary  // src: FO4_PDB (NiPSysGravityFieldModifier::LoadBinary, vttail_end sim 0.94)
// Thunk: calls sub_140fc0e10, sub_140edbfb0(self+0x50, ctx), then tail-jumps sub_140fb0f80(self, self+0x50).
void NiPSysGravityFieldModifier::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fb0500);
    this->NiPSysFieldModifier::LoadBinary(kStream);
    ReadNiPoint3((char*)&this->direction, kStream);
    return (void)(this->SetDirection((unsigned int*)&this->direction.x));
}

// sub_140fb0570  name: NiPSysGravityFieldModifier::SaveBinary  // src: FO4_PDB (NiPSysGravityFieldModifier::SaveBinary, Diaphora partial match (Local affinity, ratio 0.736), agrees with candidate rank 1)
void NiPSysGravityFieldModifier::SaveBinary_140fb0570(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fb0570);
    this->NiPSysFieldModifier::SaveBinary(kStream);
    NiPoint3_SaveBinary((char*)&this->direction, kStream);
}

// sub_140fb05b0  name: NiPSysGravityFieldModifier::IsEqual  // src: FO4_PDB (NiPSysGravityFieldModifier::IsEqual, vttail_end sim 0.96)
bool NiPSysGravityFieldModifier::IsEqual(float* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140fb05b0);
    return this->NiPSysFieldModifier::IsEqual((NiObject*)pkObject) && this->direction.x == pkObject[0x14] && this->direction.y == pkObject[0x15] && this->direction.z == pkObject[0x16];
}

// sub_140fb06b0  name: NiPSysGravityFieldModifier::NiPSysGravityFieldModifier  // src: FO4_PDB (NiPSysGravityFieldModifier::NiPSysGravityFieldModifier, callerprop (fixpoint) sim 0.86)
// sub_140fb06b0: NiPSysGravityFieldModifier ctor (base ctor, vtable store, zero 3 fields, tail init).
NiPSysGravityFieldModifier* NiPSysGravityFieldModifier::Construct_140fb06b0(const char* name /* src: GUESS (low) */, void* parent /* src: GUESS (low) */, float x /* src: GUESS (low) */, float y /* src: GUESS (low) */, bool flag /* src: GUESS (low) */, float scale /* src: GUESS (low) */, void* group /* src: GUESS (low) */) {
    SKD_FN(140fb06b0);
    NiPSysFieldModifier_ctor_c1110(this, name, parent, x, y, flag, scale);
    // store the NiPSysGravityFieldModifier vtable pointer
    (*(const NiPSysGravityFieldModifier_vtbl**)this) = (const NiPSysGravityFieldModifier_vtbl*)NiPSysGravityFieldModifier_vftable;
    // zero the three 8-byte fields at 0x50/0x58/0x60
    *(unsigned long long*)&this->direction.x = 0;
    *(unsigned long long*)&this->direction.z = 0;
    *(unsigned long long*)&this->unitDirection.y = 0;
    this->SetDirection((unsigned int*)group);
    return this;
}

// sub_140fb0a90  name: NiPSysGravityFieldModifier::ProcessClone  // src: FO4_PDB (NiPSysGravityFieldModifier::ProcessClone, vttail_end sim 0.74)
// sub_140fb0a90: two-key hash-table lookup on a2 (buckets at +0x28, count +0xC, end sentinel +0x18); stores resolved value at [v4+0x30].
void NiPSysGravityFieldModifier::ProcessClone(long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fb0a90);
    const NiCloningProcess& cloning = *(const NiCloningProcess*)kCloning;
    this->NiPSysModifier::ProcessClone(kCloning);
    NiPSysGravityFieldModifier* clone = nullptr;
    NiCloneMapGetAt(cloning, this, clone);
    if (this->fieldObj)
        clone->fieldObj = NiCloneMapGet(cloning, this->fieldObj);
}

// sub_140fb0b70  name: NiPSysGravityFieldModifier::NiPSysGravityFieldModifier  // src: LE_MAP (??0NiPSysGravityFieldModifier@@IAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 9.2)
// NiPSysGravityFieldModifier ctor: base init, vtable, default float vector at +0x5c, normalise, conditional sign fix.
NiPSysGravityFieldModifier* NiPSysGravityFieldModifier::Construct_140fb0b70() {
    SKD_FN(140fb0b70);
    this->Construct_140fc12a0();
    (*(void**)this) = NiPSysGravityFieldModifier_vftable;
    *(long long*)&this->direction.x = 0;
    *(long long*)&this->direction.z = 0;
    *(long long*)&this->unitDirection.y = 0;
    this->direction.x = -NiPoint3_UNIT_Y;
    this->direction.y = -g_BSCubeMapCamera_SetFace_float_4;
    this->direction.z = -g_BSCubeMapCamera_SetFace_float_5;
    this->unitDirection.x = -NiPoint3_UNIT_Y;
    this->unitDirection.y = -g_BSCubeMapCamera_SetFace_float_4;
    this->unitDirection.z = -g_BSCubeMapCamera_SetFace_float_5;
    NiPoint3_Unitize(&this->unitDirection.x);
    // Only flip the default vector when it still matches the expected constants.
    if (NiPoint3_ZERO != this->unitDirection.x)
        return this;
    if (g_HighProcessData_ctor_float != this->unitDirection.y)
        return this;
    if (g_HighProcessData_ctor_float_2 == this->unitDirection.z) {
        this->unitDirection.x = -NiPoint3_UNIT_Y;
        this->unitDirection.y = -g_BSCubeMapCamera_SetFace_float_4;
        this->unitDirection.z = -g_BSCubeMapCamera_SetFace_float_5;
    }
    return this;
}

// sub_140fb0f30  name: NiPSysGravityFieldModifier::~NiPSysGravityFieldModifier  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysGravityFieldModifier, by order between named slots)
// sub_140fb0f30: run base cleanup on this; if (flags & 1) release with size 0x68; return this.
NiPSysGravityFieldModifier* NiPSysGravityFieldModifier::DeletingDtor(unsigned int flags) {
    SKD_FN(140fb0f30);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x68);
    return this;
}

// sub_140fb0610  name: NiPSysGravityFieldModifier::CreateObject  // src: FO4_PDB (NiPSysGravityFieldModifier::CreateObject, obj order: same position between paired neighbours, sim 0.78)
// Makes one NiPSysGravityFieldModifier.
// static
NiPSysGravityFieldModifier* NiPSysGravityFieldModifier::CreateObject() {
    SKD_FN(140fb0610);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysGravityFieldModifier*)new made::NiPSysGravityFieldModifier;
}
