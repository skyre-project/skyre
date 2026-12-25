// name: CXAPOParametersBase::GetParameters  // src: FO4_PDB (CXAPOParametersBase::GetParameters, exact hash of the masked bytes, unique on both sides)
// 0x1400010d0: CXAPOParametersBase::GetParameters (statically linked XAudio2 helper lib).
// Triple-buffer-ish handoff: if a newer block is ready, swap the "current" pointer with a CAS
// (spinning while it holds the -1 sentinel), flip the active index, then copy the other block out.
#include <string.h>
#include <intrin.h>
struct XAPOParams {
    char pad[8];
    unsigned char* blocks;             // +0x08
    long long cur;             // +0x10  (current block pointer, -1 = locked)
    char pad2[8];
    unsigned idx;                      // +0x20
    unsigned blockSize;                // +0x24
    int newerReady;                    // +0x28
};
extern "C" void sub_1400010d0(XAPOParams* t, void* dst, unsigned size)
{
    if (t->newerReady == 1) {
        long long seen;
        do {
            long long expect = (unsigned long long)(t->idx * t->blockSize) + (long long)t->blocks;
            long long next = (unsigned long long)((t->idx ^ 1) * t->blockSize) + (long long)t->blocks;
            seen = _InterlockedCompareExchange64(&t->cur, next, expect);
            if (seen == -1) _mm_pause();
        } while (seen == -1);
        t->idx ^= 1;
        t->newerReady = 0;
    }
    memcpy(dst, t->blocks + (unsigned long long)((t->idx ^ 1) * t->blockSize), size);
}
