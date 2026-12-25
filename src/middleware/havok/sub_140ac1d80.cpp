// name: hkScanReportUtil::getBlockTypeAsText  // src: HAVOK_SDK (between matched neighbours of the same object 0.955, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkScanReportUtil::getBlockTypeAsText(hkTrackerScanSnapshot::Block const *,hkStringBuf &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac1d80: builds a 0x100-byte temp via sub_140aaed20, runs sub_140ac1d10/sub_140aad6c0 on it, then sub_140aaeed0 cleanup.
#include "types/hkTrackerScanSnapshot__Block.h"
#include "types/hkStringBuf.h"
#include <windows.h>
#include "types/hkOstream.h"

extern "C" void hkOstream_hkOstream_FromMemory(void* a, void* b, unsigned n, bool f);  // 140aaed20
extern "C" void hkScanReportUtil_appendBlockType(char* self, void* p);  // 140ac1d10
extern "C" hkStringBuf* hkStringBuf_assign(char* self, const char* p2);
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0

extern "C" void sub_140ac1d80(hkTrackerScanSnapshot__Block* block, hkStringBuf* string) {
    alignas(8) char stream[32];
    char buffer[264];
    hkOstream_hkOstream_FromMemory(stream, buffer, 0x100u, true);
    hkScanReportUtil_appendBlockType((char*)block, stream);
    hkStringBuf_assign((char*)string, buffer);
    hkOstream_dtor_aeed0((void**)stream);
}
