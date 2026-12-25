// name: CXAPOBase::GetRegistrationProperties  // src: FO4_PDB (CXAPOBase::GetRegistrationProperties, exact hash of the masked bytes, unique on both sides)
// 0x140001294: CXAPOBase::GetRegistrationProperties -- CoTaskMemAlloc a copy of the 0x42c-byte
// XAPO_REGISTRATION_PROPERTIES held at this+8; E_OUTOFMEMORY (0x8007000e) when allocation fails.
#include <objbase.h>
#include <string.h>
struct CXAPOBase_ { char pad[8]; void* regProps; };
extern "C" long sub_140001294(CXAPOBase_* t, void** out)
{
    void* p = CoTaskMemAlloc(0x42c);
    unsigned hr = ~(0u - (p != 0)) & 0x8007000eu;
    if ((int)hr >= 0) {
        memcpy(p, t->regProps, 0x42c);
        *out = p;
    }
    return (long)hr;
}
