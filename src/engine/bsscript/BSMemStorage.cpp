// BSMemStorage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMemStorage.h
#include "types/MemoryManager.h"
#include "types/BSMemStorage.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/SkyrimScript__DataFileHandleReaderWriter.h"
typedef uint64_t u64;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned long long* BSFixedString_write(void* self, const char* str);  // 140eb1120
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope(unsigned tag /* src: GUESS (low) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}

// sub_14148ada0  name: ReadVersionedUInt64  // src: GUESS (confidence: medium) (version<2 reads 8 bytes from stream with optional byteswap; otherwise delegates to reader vtable slo)
// Reconstructs sub_14148ada0: reads a 64-bit value from a stream or delegates to a secondary reader.
bool BSMemStorage::sub_14148ada0(SkyrimScript__DataFileHandleReaderWriter* reader /* src: GUESS (low) */, uint16_t version /* src: GUESS (medium) */, uint64_t* out /* src: GUESS (high) */) {
    SKD_FN(14148ada0);
    TagScope tag(0x18);  // src: GUESS (low)
    if (version < 2) {
        uint64_t val = 0;  // src: GUESS (medium)
        uint64_t rawVal;  // src: GUESS (medium)
        int err = this->Read(8, &rawVal);  // src: GUESS (medium)
        if (!err) {
            val = rawVal;
            volatile uint64_t swapTmp = val;  // src: GUESS (low)
            if (this->swapBytes) {
                // Stream flag at +0xC requests byte-swapped (big-endian) input.
                swapTmp = _byteswap_uint64(swapTmp);
                val = swapTmp;
            }
        }
        bool ok = (err == 0);  // src: GUESS (medium)
        *out = val;
        return ok;
    } else {
        return reader->ReadHandle(this, out);
    }
}
