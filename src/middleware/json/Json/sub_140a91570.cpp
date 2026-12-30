// name: Json::FastWriter::write  // src: EXE (RTTI: vtable slot 1 of Json::FastWriter)
// sub_140a91570: reset string at this+8, append "\n" if not flagged at +0x2A, copy result to out-string, return out.
#include "types/Json__FastWriter.h"
#include "global_names.h"  // global names
typedef unsigned long long u64;
extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void Json_FastWriter_writeValue(void* self, void* valuePtr);  // 140a93fd0
extern "C" void std_string_Reallocate_grow_by_append(void* self, unsigned long long, unsigned long long pos, const char* s, unsigned long long n);  // 140115830
extern "C" void* crt_memmove(void* d, const void* s, unsigned long long n);  // 1415a97f2
extern "C" char DAT_141b58020[];

extern "C" u64* sub_140a91570(Json__FastWriter* writerPtr /* src: GUESS (medium) */, u64* textOut /* src: GUESS (medium) */, void* valuePtr /* src: GUESS (medium) */) {
    Json__FastWriter* const self_ = writerPtr;
    std_string_assign_0d1b0((long long*)&writerPtr->outputText, str_Empty_19, 0);
    Json_FastWriter_writeValue(writerPtr, valuePtr);
    if (!self_->omitEndingLineFeed_) {
        u64 cap = writerPtr->unk20;
        long long size = self_->unk18;
        if (cap == (u64)size) {
            std_string_Reallocate_grow_by_append(&writerPtr->outputText, 1, 0, "\n", 1);
        } else {
            self_->unk18 = size + 1;
            char* p = (char*)&writerPtr->outputText;
            if (cap >= 0x10)
                p = (char*)self_->outputText;
            char* d = p + size;
            crt_memmove(d, "\n", 1);
            d[1] = 0;
        }
    }
    std_string_ctor_0cbc0(textOut, (u64*)&writerPtr->outputText);
    return textOut;
}
