// name: hkBufferedStreamReader::Buffer::~Buffer  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBufferedStreamReader::Buffer::~Buffer(void))
// sub_140aac680: loads *a1, fetches TLS slot value, tail-calls sub_140aa39e0(tls[11], *a1).
#include "types/hkMemoryRouter.h"
#include "types/hkBufferedStreamReader__Buffer.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" __int64 hkMemoryRouter_alignedFree(__int64, __int64);  // 140aa39e0

extern "C" __int64 sub_140aac680(hkBufferedStreamReader__Buffer* self) {
    __int64 begin = (long long)self->begin;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    return hkMemoryRouter_alignedFree((long long)value->heap, begin);
}
