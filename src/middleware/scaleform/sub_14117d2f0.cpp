// name: Scaleform::HeapPT::SysAllocWrapper::GetInfo  // src: FO4_PDB (Scaleform::HeapPT::SysAllocWrapper::GetInfo, exact hash of the masked bytes, unique on both sides)
// sub_14117d2f0: Scaleform memory heap -- clear the caller's 0x30-byte stats/desc block, then forward it to the
// underlying heap engine (+0x148) vfunc 0x18 (tail call, block still in rdx).
#include "types/GSysAllocWrapper.h"
extern "C" long long sub_14117d2f0(GSysAllocWrapper* self, unsigned long long* out) {
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    out[3] = 0;
    out[4] = 0;
    out[5] = 0;
    char* eng = (char*)self->pSysAlloc;
    return (*(long long (**)(char*, unsigned long long*))(*(char**)eng + 0x18))(eng, out);
}
