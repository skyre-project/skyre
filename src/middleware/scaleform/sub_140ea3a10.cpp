// name: scePad_FinishOutputReport  // src: GUESS (confidence: medium) (completion callback of queued output reports: clears the sent one and queues the waiting one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ea3a10: resets a 0x20-byte slot pair on a looked-up record and dispatches the free list via sub_140ea67c0.
#include "skd_ints.h"
#include "types/Struct_140ea3a10.h"

namespace {
// Struct_140ea3a10_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea3a10_v6 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140ea3a10_v6) == 0x20, "Struct_140ea3a10_v6 layout");
}
extern "C" unsigned int libpadGiantLock();  // 140ea4a00
extern "C" void* getDeviceByDeviceId(unsigned int id);  // 140ea4790
extern "C" void scePad_QueueOutputReport(unsigned int, void*, unsigned int, void*);  // 140ea67c0
extern "C" void libpadGiantUnlock();  // 140ea4a30
extern "C" __int64 sub_140ea3a10(__int64 a1, __int64 a2, unsigned int deviceId);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140ea3a10(s64 unusedArg /* src: GUESS (low) */, s64 a2, unsigned int deviceId /* src: GUESS (medium) */) {
    unsigned int result = libpadGiantLock();
    if (result == 0) {
        Struct_140ea3a10* activeEntry = (Struct_140ea3a10*)getDeviceByDeviceId(deviceId);
        if (activeEntry) {
            Struct_140ea3a10_v6* unk2390 = (Struct_140ea3a10_v6*)activeEntry->currentPacket;
            if (unk2390) {
                unk2390->unk00 = 0;
                unk2390->unk08 = 0;
                unk2390->unk10 = 0;
                unk2390->unk18 = 0;
            }
            s64 unk2398 = activeEntry->unk2398;
            if (unk2398) {
                *(long long*)&activeEntry->currentPacket = unk2398;
                activeEntry->unk2398 = 0;
            } else {
                activeEntry->currentPacket = 0;
            }
            Struct_140ea3a10_v6* nextPacket = (Struct_140ea3a10_v6*)activeEntry->currentPacket;
            if (nextPacket)
                scePad_QueueOutputReport(activeEntry->unk08, nextPacket, 0x20, (void*)sub_140ea3a10);
        }
        libpadGiantUnlock();
        return 0;
    }
    return result;
}
