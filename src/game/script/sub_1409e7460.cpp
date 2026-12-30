// name: ScriptEntry::PrintScheduleInfo  // src: GUESS (confidence: low) (formats "Every %.2f hours/seconds" from an entry's interval and name, then writes it to a text write)
#include "skd_ints.h"
// Formats "\t%s - Every %.2f hours/seconds" into a 1 KB buffer and sends it via a vtable call, then releases the name.

namespace {
// Struct_1409e7460_entryPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e7460_entryPtr {
    unsigned char _pad_0[0x10];
    void* handle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e7460_entryPtr) == 0x18, "Struct_1409e7460_entryPtr layout");
}

namespace {
// Struct_1409e7460_writer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e7460_writer {
    void* logger;                        // 00  src: GUESS (low)
    char isGameTime;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    void* handlePolicy;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409e7460_writer) == 0x18, "Struct_1409e7460_writer layout");
}
#include "types/_nested.h"
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
extern "C" void BSFixedString_Release(void* str);  // 140118990: BSFixedString::Release

extern "C" long long sub_1409e7460(Struct_1409e7460_writer* writer /* src: GUESS (medium) */, s64* entry /* src: GUESS (medium) */) {
    Struct_1409e7460_entryPtr* entryPtr = (Struct_1409e7460_entryPtr*)(*entry);  // src: GUESS (medium) (non-null check on entry record)
    if (entryPtr) {
        void* name = 0;  // src: GUESS (medium) (out-param filled by vtable call)
        (*(void (**)(void*, void*, void*))(*(char**)writer->handlePolicy + 0x58))(writer->handlePolicy, entryPtr->handle, &name);
        float interval = *(int*)(*entry + 0xC);  // src: GUESS (medium) (interval in game hours or seconds)
        char Buffer[0x400];  // src: GUESS (high) (1 KB text buffer)
        // Flag byte selects the hours or seconds format string.
        if (writer->isGameTime)
            crt_sprintf_s_18990(Buffer, 0x400, "\t%s - Every %.2f hours", name, interval * 0.024f);
        else
            crt_sprintf_s_18990(Buffer, 0x400, "\t%s - Every %.2f seconds", name, interval * 0.001f);
        (*(void (**)(void*, char*, int))(*(char**)writer->logger + 0x18))(writer->logger, Buffer, 0);
        // Release the name string acquired by the out-param call above.
        BSFixedString_Release(&name);
    }
    return 1;
}
