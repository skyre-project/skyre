// name: BufferAppendRange  // src: GUESS (confidence: low) (loops a global 8-byte table into buf, advancing write cursor buf[1]; slow path when buf[2] reached)
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415cf950_buf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cf950_buf {
    unsigned char _pad_0[0x8];
    long long last;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cf950_buf) == 0x18, "Struct_1415cf950_buf layout");
}

extern "C" long long std_vector_8b_Emplace_reallocate(void* v, void* where, void* val);  // 14011d870
extern "C" unsigned int DAT_14369adc0;
extern "C" unsigned long long* DAT_14369adb0;

extern "C" long long sub_1415cf950(Struct_1415cf950_buf* buf /* src: GUESS (low) */) {
    long long result;  // src: GUESS (low) last value returned by the append step
    unsigned int i = 0;  // src: GUESS (medium) loop index over the source table
    for (i = 0; i < g_StaticInit_TeardownHolder_BSTArrayBase; i++) {
        unsigned long long* dst = (unsigned long long*)buf->last;  // src: GUESS (medium) write cursor at buf[1]
        u64* src = g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator + i;  // src: GUESS (medium) source table entry
        if ((unsigned long long*)buf->capacityEnd == dst) {  // buf[2] is the end marker; full, take slow path
            result = std_vector_8b_Emplace_reallocate(buf, dst, src);
        } else {
            result = *src;
            *dst = *src;
            buf->last += 8;
        }
    }
    return result;
}
