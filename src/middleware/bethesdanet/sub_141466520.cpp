// name: InitJob::Start  // src: GUESS (confidence: low) (the text "InitJob was aborted before starting" is in this function; the object at +0x18 takes the callback)
// sub_141466520: starts the InitJob step. If the job was aborted before it started, it fails the operation with the text
// "InitJob was aborted before starting" and releases the text; otherwise it builds the step's callback and hands it to
// the object at +0x18 through that object's first virtual slot.

#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Struct_141466520_job: the job fields this function uses (unk<offset>); src: SHAPE (class not known)
struct Struct_141466520_job {
    unsigned char _pad_0[0x11];
    unsigned char aborted;  // 11  src: GUESS (confidence: medium) (nonzero: the job was aborted before it started)
    unsigned char _pad_12[0x6];
    void* handler;  // 18  object whose vtable slot 0 takes the callback; its address is used  src: GUESS (low)
    unsigned char _pad_20[0x138];
    void* owner;  // 158 address used as the first argument of sub_14145f2b0  src: GUESS (low)
    unsigned char _pad_160[0x20];
    void* nameBegin;  // 180 begin of a 16-bit text  src: GUESS (medium)
    unsigned char _pad_188[0x8];
    void* nameEnd;  // 190 end of that text  src: GUESS (medium)
    unsigned char _pad_198[0x8];
    unsigned char inlineName[0x20];  // 1A0 inline buffer the text falls back to  src: GUESS (medium)
    unsigned char _pad_1C0[0x200];
    unsigned short key;  // 3C0 address used as the key argument  src: GUESS (medium)
};
static_assert(offsetof(Struct_141466520_job, aborted) == 0x11, "Struct_141466520_job aborted");
static_assert(offsetof(Struct_141466520_job, handler) == 0x18, "Struct_141466520_job unk18");
static_assert(offsetof(Struct_141466520_job, owner) == 0x158, "Struct_141466520_job unk158");
static_assert(offsetof(Struct_141466520_job, nameBegin) == 0x180, "Struct_141466520_job unk180");
static_assert(offsetof(Struct_141466520_job, nameEnd) == 0x190, "Struct_141466520_job unk190");
static_assert(offsetof(Struct_141466520_job, inlineName) == 0x1A0, "Struct_141466520_job unk1A0");
static_assert(offsetof(Struct_141466520_job, key) == 0x3C0, "Struct_141466520_job unk3C0");

// Struct_141466520_text: the message object passed to Operation::Fail; src: SHAPE (class not known)
struct Struct_141466520_text {
    void* heapBegin;                        // 00  owned buffer, released through DAT_143356370  src: GUESS (low)
    unsigned long long heapEnd;           // 08  src: GUESS (low)
    unsigned long long heapCapacity;           // 10  src: GUESS (low)
    unsigned long long length;           // 18  src: GUESS (medium)
    unsigned char inlineChars;                // 20  src: GUESS (medium)
};
static_assert(offsetof(Struct_141466520_text, inlineChars) == 0x20, "Struct_141466520_text unk20");

// Struct_141466520_callback: the continuation handed to the object at +0x18; src: SHAPE (class not known)
struct Struct_141466520_callback {
    unsigned long long result;           // 00  result of sub_14145f2b0  src: GUESS (low)
    void (*unk08)(void*);               // 08  sub_14145d100
    unsigned long long unk10;           // 10  0xFFFFFFFFFFFFFFFE
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_141466520_callback) == 0x28, "Struct_141466520_callback layout");

__forceinline void** VTable(void* object) { return *(void***)object; }
}  // namespace

extern "C" const char DAT_141b1cf60[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" unsigned long long bnet_StringLength(const char* text);  // 14128eb90: src: GUESS (high) (string length)
extern "C" void FixedString_512_Append(void* text, const char* chars, unsigned long long length);  // 1413049c0: src: GUESS (medium) (appends chars to the text)
extern "C" unsigned long long bnet_WebSocketJob_Fail(void* self, unsigned long long error, void* message);  // 14146a160: src: GUESS (low) (Operation::Fail)
extern "C" unsigned long long sub_14145f2b0(void* owner, void** name, const void* key, unsigned long long* extra, void** job);  // src: GUESS (low) (builds the step's handle)
extern "C" void bnet_DeleteObject_5d100(void* p);  // 14145d100: src: GUESS (low) (invoke of the callback)

extern "C" unsigned long long sub_141466520(Struct_141466520_job* self /* src: GUESS (high) */) {
    Struct_141466520_callback callback;
    callback.unk10 = 0xFFFFFFFFFFFFFFFEull;

    if (self->aborted) {
        Struct_141466520_text text;
        text.heapBegin = nullptr;
        text.heapEnd = 0;
        text.heapCapacity = 0;
        text.length = 0;
        text.inlineChars = 0;
        unsigned long long length = bnet_StringLength(str_InitJobWasAbortedBeforeStarting);
        FixedString_512_Append(&text, str_InitJobWasAbortedBeforeStarting, length);
        unsigned long long result = bnet_WebSocketJob_Fail(self, 0x2000000000012ull, &text);
        if (text.heapBegin && g_bnet_ModDetails_dtor_pItem) {
            result = (unsigned long long)g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((unsigned long long (*)(void*))g_bnet_ModDetails_dtor_ptr)(text.heapBegin);
        }
        return result;
    }

    void* name = self->nameBegin;
    long long span = (unsigned long long)self->nameEnd - (unsigned long long)self->nameBegin;
    if ((span >> 1) == 0)
        name = self->inlineName;
    void* job = self;
    unsigned long long extra = 0;
    callback.result = sub_14145f2b0(&self->owner, &name, &self->key, &extra, &job);
    callback.unk08 = bnet_DeleteObject_5d100;
    callback.unk18 = 0;
    callback.unk20 = 0;
    return ((unsigned long long (*)(void*, void*))VTable(&self->handler)[0])(&self->handler, &callback);
}
