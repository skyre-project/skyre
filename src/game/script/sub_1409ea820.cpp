// name: ScriptTaskList::DumpIntervals  // src: GUESS (confidence: low) (iterates a task list, formats "Every N hours/seconds" debug lines, emits each through a sink vtable)
// Iterates a container of task entries; formats "Every N hours/seconds" lines and emits them via the sink's vtable.

namespace {
// Struct_1409ea820_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409ea820_item {
    unsigned char _pad_0[0xC];
    unsigned int interval;                 // 0C  src: GUESS (low)
    void* handle;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ea820_item) == 0x18, "Struct_1409ea820_item layout");
}

namespace {
// Struct_1409ea820_sink: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409ea820_sink {
    void* logger;                        // 00  src: GUESS (low)
    char isGameTime;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    void* handlePolicy;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409ea820_sink) == 0x18, "Struct_1409ea820_sink layout");
}

namespace {
// Struct_1409ea820_taskList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409ea820_taskList {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409ea820_taskList) == 0x18, "Struct_1409ea820_taskList layout");
}
#include "types/_nested.h"
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
extern "C" void BSFixedString_Release(void* str);  // 140118990: BSFixedString::Release

extern "C" void sub_1409ea820(Struct_1409ea820_taskList* taskList /* src: GUESS (low) */, Struct_1409ea820_sink* sink /* src: GUESS (low) */) {
    try {
        char Buffer[1056];  // src: GUESS (medium) (output line buffer, 0x400 cap passed to sprintf_s)
        long long& ownerName = *(long long*)&taskList;  // reference into the parameter slot; name from use as the output string  // src: GUESS (medium)
        unsigned int count = taskList->count;  // src: GUESS (medium)
        if (count) {
            long long** entry = (long long**)taskList->entries;  // src: GUESS (medium)
            long long** entryEnd = entry + count;  // src: GUESS (medium)
            if (entry != entryEnd) {
                do {
                    Struct_1409ea820_item* item = (Struct_1409ea820_item*)*entry;  // src: GUESS (medium)
                    if (item) {
                        ownerName = 0;
                        void* obj = sink->handlePolicy;  // src: GUESS (medium)
                        (*(void (**)(void*, void*, long long*))(*(char**)obj + 0x58))(
                            obj, item->handle, &ownerName);
                        float interval = item->interval;  // src: GUESS (medium)
                        if (sink->isGameTime)
                            crt_sprintf_s_18990(Buffer, 0x400u, "\t%s - Every %.2f hours", ownerName, (double)(interval * 0.024f));
                        else
                            crt_sprintf_s_18990(Buffer, 0x400u, "\t%s - Every %.2f seconds", ownerName, (double)(interval * 0.001f));
                        void* out = sink->logger;  // src: GUESS (medium)
                        (*(void (**)(void*, char*, void*))(*(char**)out + 0x18))(out, Buffer, nullptr);
                        BSFixedString_Release(&ownerName);
                    }
                    ++entry;
                } while (entry != entryEnd);
            }
        }
    } catch (...) {
        throw;
    }
}
