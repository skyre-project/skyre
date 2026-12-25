// name: CXAPOBase::UnlockForProcess  // src: FO4_PDB (CXAPOBase::UnlockForProcess, exact hash of the masked bytes, unique on both sides)
// 0x140001258: CXAPOBase::UnlockForProcess (statically linked XAudio2 helper, MSVC lib code),
// spelled as the extern "C" symbol the shell stub defines.  this+0x18 = CoTaskMemAlloc'd format.
#include <objbase.h>
struct CXAPOBase_ {
    char pad[0x10];
    void* p10;
    void* pFormat;
    unsigned f20;
    unsigned f24;
    unsigned f28;
};
extern "C" void sub_140001258(CXAPOBase_* t)
{
    t->f28 = 0;
    if (t->pFormat) { CoTaskMemFree(t->pFormat); t->pFormat = 0; }
    t->p10 = 0;
    t->f20 = 7;
    t->f24 = 1;
}
