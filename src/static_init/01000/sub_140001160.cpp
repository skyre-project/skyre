// name: CXAPOParametersBase::SetParameters  // src: FO4_PDB (CXAPOParametersBase::SetParameters, exact hash of the masked bytes, unique on both sides)
// 0x140001160: CXAPOParametersBase::SetParameters (XAudio2 helper lib; `this` is the secondary-base
// subobject, the primary object is at this-0x30).  Calls the primary's vfunc[15] (lock/validate),
// grabs the current block (exchange with -1 sentinel) if none is held, then writes the parameters
// into the held block and into the other block of the pair.
#include <string.h>
#include <intrin.h>
struct XAPOParamsSub {
    char pad[8];
    unsigned char* blocks;              // +0x08
    long long cur;                      // +0x10
    void* volatile held;                        // +0x18
    char pad2[0x4];
    unsigned blockSize;                 // +0x24 (retail: mov r11d,[rdi+0x24])
};
static_assert(__builtin_offsetof(XAPOParamsSub, blockSize) == 0x24, "XAPOParamsSub layout");
extern "C" void sub_140001160(XAPOParamsSub* t, const void* src, unsigned size)
{
    void** primary = (void**)((char*)t - 0x30);
    ((void (*)(void*))(*(void***)primary)[15])(primary);
    if (!t->held)
        t->held = (void*)_InterlockedExchange64(&t->cur, -1);
    memcpy(t->held, src, size);
    memcpy(t->blocks + (unsigned long long)(t->blockSize * 2), src, size);
}
