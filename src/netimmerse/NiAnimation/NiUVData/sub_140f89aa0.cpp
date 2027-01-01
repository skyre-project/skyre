// name: NiUVData::~NiUVData  // src: FO4_PDB (NiUVData::~NiUVData, Diaphora partial match (Local affinity, ratio 0.801), agrees with candidate rank 1)
// NiUVData destructor body (vptr reset, 4 slot releases via table, NiRefObject refcount decrement)
#include <windows.h>
#include <intrin.h>
#include "types/NiUVData.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a5bf10[];
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_14331e700[];
extern "C" long DAT_14331c620;
namespace {
struct Dec {
    ~Dec() { _InterlockedDecrement(&NiRefObject_ms_uiObjects); }
};
}
extern "C" void* sub_140f89aa0(NiUVData* self /* src: GUESS (high) */) noexcept {
    Dec d;
    (*(void**)self) = NiUVData_vftable;
    void* obj18 = self->uOffsetKeys;  // src: GUESS (medium) held object released via slot unk20
    if (obj18)
        (*(void (**)(void*))(NiAnimationKey_ms_deletes + (long long)self->uOffsetType * 8))(obj18);
    void* obj28 = self->vOffsetKeys;  // src: GUESS (medium) held object released via slot unk30
    if (obj28)
        (*(void (**)(void*))(NiAnimationKey_ms_deletes + (long long)self->vOffsetType * 8))(obj28);
    void* obj38 = self->uTilingKeys;  // src: GUESS (medium) held object released via slot unk40
    if (obj38)
        (*(void (**)(void*))(NiAnimationKey_ms_deletes + (long long)self->uTilingType * 8))(obj38);
    void* obj48 = self->vTilingKeys;  // src: GUESS (medium) held object released via slot unk50
    if (obj48)
        (*(void (**)(void*))(NiAnimationKey_ms_deletes + (long long)self->vTilingType * 8))(obj48);
    (*(void**)self) = NiRefObject_vftable;
    return NiRefObject_vftable;
}
