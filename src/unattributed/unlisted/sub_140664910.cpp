// name: MemoryLevelManager::MemoryLevelManager  // src: GUESS (confidence: high) (fills the static instance from the four uiMemoryLevel settings and clears two flags; stands before CheckMemoryLevel)
// sub_140664910 - initialise a 0x12-byte record: four dwords copied from four
// global defaults, plus a zero word at +0x10. Returns the record.
#include "global_names.h"  // global names

namespace {
// Struct_140664910_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140664910_record {
    int loadingLevel;                          // 00  src: GUESS (medium)
    int idleLevel;                          // 04  src: GUESS (medium)
    int idleCriticalLevel;                          // 08  src: GUESS (medium)
    int bufferSize;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140664910_record) == 0x10, "Struct_140664910_record layout");
}
extern "C" int DAT_1420b63b8;
extern "C" int DAT_1420b63d0;
extern "C" int DAT_1420b63e8;
extern "C" int DAT_1420b6400;

extern "C" int* sub_140664910(Struct_140664910_record* record /* src: GUESS (medium) */) {
    record->loadingLevel = uiMemoryLevelLoading_General;
    record->idleLevel = uiMemoryLevelIdle_General;
    record->idleCriticalLevel = uiMemoryLevelIdleCritical_General;
    record->bufferSize = uiMemoryLevelBufferSize_General;
    *(short*)((int*)record + 4) = 0;
    return (int*)record;  // src: GUESS (low)
}
