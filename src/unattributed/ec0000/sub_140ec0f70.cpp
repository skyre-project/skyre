// name: SplitPathAtLastSeparator  // src: GUESS (confidence: medium) (finds last separator index, copies prefix to head buffer and remainder to tail, resets buffers when )
// sub_140ec0f70 -- split a path at an index; reset BSString-style buffers (cap @+0x112,
//   data-ptr @+0x108, len @+0x110; default buffer when cap==0 points back at the object).
#include "types/Struct_140be0b90.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ec0f70_reset_buf_obj: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140ec0f70_reset_buf_obj {
    unsigned char _pad_0[0x108];
    char* buffer;                       // 108  src: GUESS (low)
    short unk110;                       // 110
    short capacity;                       // 112  src: GUESS (low)
};
static_assert(sizeof(Struct_140ec0f70_reset_buf_obj) == 0x118, "Struct_140ec0f70_reset_buf_obj layout");
}

namespace {
// Struct_140ec0f70_headBuf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec0f70_headBuf {
    char unk00;  // 00
    unsigned char _pad_1[0x107];
    void* unk108;                       // 108
    short unk110;                       // 110
    short unk112;                       // 112
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_140ec0f70_headBuf) == 0x118, "Struct_140ec0f70_headBuf layout");
}
extern "C" unsigned int FindLastPathSeparator(long long path);  // 140ec1560: last separator index (retail passes src through in rcx)
extern "C" void BSString_Assign_9ebc0(void*, long long, unsigned long long);  // 14019ebc0
extern "C" void crt_memcpy_s_0c240(void*, unsigned long long, const void*, unsigned long long);  // 14010c240
extern "C" char DAT_141a42d00[];

namespace {
__forceinline void reset_buf(char* objArg /* src: GUESS (medium) */) {
    Struct_140ec0f70_reset_buf_obj* obj = (Struct_140ec0f70_reset_buf_obj*)objArg;
    short cap = obj->capacity;  // src: GUESS (medium)
    char* buf;  // src: GUESS (medium)
    if (cap == 0) {
        cap = 0x104;
        obj->buffer = (char*)obj;
        obj->capacity = 0x104;
        buf = (char*)obj;
    } else {
        buf = obj->buffer;
    }
    if (buf == 0) return;
    if (cap != 0) {
        if (buf != &str_Empty_16[0]) {
            crt_memcpy_s_0c240(buf, cap, &str_Empty_16[0], 0);
            buf = obj->buffer;
        }
        *buf = 0;
    }
    obj->unk110 = 0;
}
}

extern "C" unsigned short sub_140ec0f70(long long path /* src: GUESS (medium) */,
                                        Struct_140be0b90* headBuf /* src: GUESS (low) */,
                                        char* tailBuf /* src: GUESS (low) */) {
    unsigned int sepIndex = FindLastPathSeparator(path);  // src: GUESS (medium)
    if (sepIndex == 0xffffffff) {
        BSString_Assign_9ebc0(tailBuf, path, 0);
        short cap = ((headBuf->pathCapacity));  // src: GUESS (medium)
        char* buf;  // src: GUESS (medium)
        if (cap == 0) {
            cap = 0x104;
            headBuf->pathText = headBuf;
            headBuf->pathCapacity = 0x104;
            buf = (char*)headBuf;
        } else {
            buf = (char*)headBuf->pathText;
        }
        if (buf == 0) return 0;
        if (cap != 0) {
            if (buf != &str_Empty_16[0]) {
                crt_memcpy_s_0c240(buf, cap, &str_Empty_16[0], 0);
                buf = (char*)headBuf->pathText;
            }
            *buf = 0;
        }
        headBuf->pathLength = 0;
        return 0;
    }
    BSString_Assign_9ebc0(headBuf, path, sepIndex);
    unsigned long long scan = 0xffffffffffffffffull, lastIdx;  // src: GUESS (low)
    do {
        lastIdx = scan;
        scan = lastIdx + 1;
    } while (*(char*)(path + scan) != 0);
    if (sepIndex == (unsigned int)lastIdx) {
        reset_buf(tailBuf);
        return 1;
    }
    BSString_Assign_9ebc0(tailBuf, (unsigned long long)(sepIndex + 1) + path, 0);
    return 1;
}
