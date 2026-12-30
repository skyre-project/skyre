// name: hkpCharacterProxy::checkSupport_WithOwnCollector  // src: GUESS (confidence: medium) (makes an hkpAllCdPointCollector on the stack and calls checkSupport with it)
// Stack-collects hkpAllCdPointCollector results via sub_140b9d340, then frees the buffer through a vtable call if the capacity flag is non-negative.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" long long hkpCharacterProxy_checkSupport(long long a1, long long a2, long long a3, void* col);  // 140b9d340
extern "C" char DAT_141867190[];
extern "C" float DAT_141867468;
extern "C" char DAT_1420bce08[];

namespace {
struct CdCollector {
    void* vt;
    float early;
    char* buf;
    int count;
    int cap;
};
}

extern "C" long long sub_140b9d2b0(long long character /* src: GUESS (low) */, long long input /* src: GUESS (low) */, long long output /* src: GUESS (low) */) {
    char buf[0x200];
    CdCollector c;
    c.early = kFloat_3p40282e38;
    c.vt = hkpAllCdPointCollector_vftable;
    c.buf = buf;
    c.cap = 0x80000008;
    c.count = 0;
    long long result = hkpCharacterProxy_checkSupport(character, input, output, &c);
    c.vt = hkpAllCdPointCollector_vftable;
    c.count = 0;
    if (c.cap >= 0) {
        return ((long long (*)(hkMemoryAllocator*, char*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, c.buf, ((unsigned)c.cap & 0x3fffffffu) << 6);
    }
    return result;
}
