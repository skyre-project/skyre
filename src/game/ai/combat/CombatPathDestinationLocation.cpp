// CombatPathDestinationLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathDestinationLocation.h
#include "types/CombatPathDestinationLocation.h"
#include "types/CombatPathT.h"
#include "types/BGSSaveGameBuffer.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/CombatPath.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
extern "C" void BGSWorldLocation_SaveGame(void* a, BGSSaveGameBuffer* b);
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);
extern "C" void BGSWorldLocation_LoadGame(CombatPath* a, BGSLoadGameBuffer* b);
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* buf, void* dst, unsigned n, unsigned count);  // 140637e70
struct Pathing;
namespace {
// Struct_1408db850_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408db850_obj {
    unsigned char _pad_0[0x58];
    unsigned char goalLocation[0x2B];          // 58  src: GUESS (medium)
    unsigned char clientData;                // 83  src: GUESS (medium)
    unsigned char _pad_84[0x8];
    float clamped;  // 8C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408db850_obj) == 0x90, "Struct_1408db850_obj layout");
}
struct Rec;
extern "C" void* BSPathingLocation_assign(void* self, const void* src);
extern "C" long long BSPathingLocation_dtor_b6ab0(void* p);
extern "C" void* Pathing_MakePathingLocation_d7630(void* g, void* out, void* self);
extern "C" Pathing* DAT_1431df208;

// sub_1408db8f0  name: CombatPathDestinationLocation::SaveGame  // src: FO4_PDB (order: between 1408db850 and 1408db940; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 83, here 61)
void* CombatPathDestinationLocation::SaveGame(BGSSaveGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(1408db8f0);
    CombatPathT* self = (CombatPathT*)this;
    BGSWorldLocation_SaveGame(self, buffer);
    return ((void* (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)buffer, &self->lastState, 4u, 4u, 0u);
}

// sub_1408db940  name: CombatPathDestinationLocation::LoadGame  // src: FO4_PDB (order: between 1408db7e0 and 1408ddb60; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 52, here 52)
// body: MUDCRAB (unmapped/support/Obj8db940.cpp)
void CombatPathDestinationLocation::LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */) {
    SKD_FN(1408db940);
    CombatPathT* self = (CombatPathT*)this;
    BGSWorldLocation_LoadGame((CombatPath*)self, loadBuffer);
    BGSLoadGameBuffer_LoadDataEndian(loadBuffer, &self->lastState, 4u, 4u);
}

// sub_1408db850  name: CombatPathDestinationLocation::SetupRequest  // src: FO4_PDB (order: between 1408db7e0 and 1408db940; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 146, here 154)
// sub_1408db850: resolve the object from a2's virtual +0x28, copy the 0x40-byte record produced by
// sub_1404d7630(DAT_1431df208, tmp, a1) into obj+0x58 (preserving the byte at obj+0x83), release tmp, then
// store a clamped float at obj+0x8c: a1[6] (or the old value when a1[6] < 0), FLT_MAX if not positive.
long long CombatPathDestinationLocation::SetupRequest(CombatPathT* owner /* src: GUESS (medium) */) {
    SKD_FN(1408db850);
    float* src /* src: GUESS (low) */ = (float*)this;
    try {
        Struct_1408db850_obj* obj = (Struct_1408db850_obj*)owner->GetRequest();  // src: GUESS (medium)
        char record[0x40];  // src: GUESS (medium) scratch buffer for the copied record
        void* rec = Pathing_MakePathingLocation_d7630(Pathing_pInstance, record, src);  // src: GUESS (medium)
        unsigned char saved_flag = obj->clientData;  // src: GUESS (medium)
        BSPathingLocation_assign(&obj->goalLocation, rec);
        obj->clientData = saved_flag;
        long long result = BSPathingLocation_dtor_b6ab0(record);  // src: GUESS (medium) return value of the record release
        float clamped = src[6];  // src: GUESS (medium)
        if (!(clamped >= 0.0f))
            clamped = obj->clamped;
        if (clamped > 0.0f) {
            obj->clamped = clamped;
        } else {
            unsigned flt_max_bits = 0x7F7FFFFF;  // src: GUESS (high) FLT_MAX bit pattern
            obj->clamped = *(float*)&flt_max_bits;
        }
        return result;
    } catch (...) {
        throw;
    }
}
