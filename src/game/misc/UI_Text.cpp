// UI_Text: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_Text.h
#include "types/DebugText.h"
#include "types/UI_Text.h"
#include "ui_element_rect.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include <xmmintrin.h>
struct DebugText;

namespace {
// Struct_1415f4760_strField: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f4760_strField {
    void* buffer;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f4760_strField) == 0x20, "Struct_1415f4760_strField layout");
}
extern "C" long long PopMenuViewport();  // 1415d3220
extern "C" unsigned long long PushMenuViewport(void* request /* src: GUESS (medium) */);  // 1415d3280
extern "C" void GFxDrawTextManager_SetDisplayState();  // 1415d3370
extern "C" void* DAT_14369ade0;
extern "C" DebugText* CreateTextField_815b0(void*, void*, void*, void*);  // 1411815b0
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" char DAT_141b58020[];
namespace {
// Struct_1415f51f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f51f0_self {
    unsigned char _pad_0[0x98];
    int unk98;  // 98
    unsigned char _pad_9C[0x3C];
    void* unkD8;  // D8
};
static_assert(sizeof(Struct_1415f51f0_self) == 0xE0, "Struct_1415f51f0_self layout");
}
extern "C" int crt_memcmp(const void* a, const void* b, unsigned long long n);  // 1415a9804
extern "C" void BSStringUtil_ToUpperUTF8(void* str, void* arg);  // 1415c09f0
// 1415c09f0
namespace {
struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long cap;
    const char* data() const { return cap >= 16 ? ptr : buf; }
};
}
namespace {
// Struct_1415f44e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f44e0_self {
    void* unk00;                        // 00
    char visible;                         // 08  src: GUESS (medium)
    char enabled;                         // 09  src: GUESS (medium)
    char unk0A;                         // 0A
    unsigned char _pad_B[0x1];
    unsigned int width;                 // 0C  src: GUESS (low)
    float top;                        // 10  src: GUESS (low) (field of UI_Text)
    float right;                        // 14  src: GUESS (low) (field of UI_Text)
    float bottom;                        // 18  src: GUESS (low) (field of UI_Text)
    unsigned char _pad_1C[0x4];
    unsigned long long viewport;           // 20  src: GUESS (medium)
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    unsigned long long parent;           // 30  src: GUESS (medium)
    unsigned char childrenBegin[0x8];           // 38  src: GUESS (low) (field of UI_Text)
    void* childrenEnd;                        // 40  src: GUESS (low) (field of UI_Text)
    void* childrenCapacityEnd;                        // 48  src: GUESS (low) (field of UI_Text)
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
    unsigned char text[0x20];          // 58  src: GUESS (medium)
    unsigned char upperText[0x20];          // 78  src: GUESS (low) (field of UI_Text)
    unsigned char textFormat[0x38];          // 98  src: GUESS (medium)
    unsigned int drawColor;                 // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x4];
    void* debugText;                        // D8  src: GUESS (low) (field of UI_Text)
    char isUpperCase;                         // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_1415f44e0_self) == 0xE8, "Struct_1415f44e0_self layout");
}
namespace {
// Struct_1415f44e0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f44e0_src {
    unsigned char _pad_0[0x8];
    char unk08;                         // 08
    char unk09;                         // 09
    char unk0A;                         // 0A
    unsigned char _pad_B[0x1];
    unsigned int unk0C;                 // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    unsigned long long unk30;           // 30
    void* unk38;                        // 38
    long long unk40;                    // 40
    unsigned char _pad_48[0x8];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
    unsigned char unk58[0x20];          // 58
    unsigned char unk78[0x20];          // 78
    unsigned char unk98[0x38];          // 98
    unsigned int unkD0;                 // D0
    unsigned char _pad_D4[0xC];
    char unkE0;  // E0
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_1415f44e0_src) == 0xE8, "Struct_1415f44e0_src layout");
}
extern "C" void sub_1415f4cd0(void*);
extern "C" unsigned int* UI_TextFormat_ctor(void* dst, void* src);  // 140132e40
extern "C" void* std_vector_void_Reallocate_insert_2cb60(void* vec, void* pos, void* elem);  // 14012cb60
extern "C" char str_141b58020[];
#define F_(T, p, off) (*(T*)((char*)(p) + (off)))
namespace {
static __forceinline void StrAssign(char* dst, char* src) {
    if (dst != src) {
        char* data = src;  // src: GUESS (medium) -- string data pointer (SSO if cap < 0x10)
        if (F_(unsigned long long, src, 0x18) >= 0x10) data = F_(char*, src, 0);
        std_string_assign_0d1b0(dst, data, F_(unsigned long long, src, 0x10));
    }
}
}

// sub_1415f46f0  name: Shutdown  // src: GUESS (confidence: low) (conditionally calls vfuncs at +0x70 and +0x110, runs cleanup calls, then tail-calls a finalizer)
// sub_1415f46f0: conditional vfunc dispatch on a1 (+0x68/+0xd8), then cleanup calls and tail call to sub_1415d3220.
long long UI_Text::sub_1415f46f0() {
    SKD_FN(1415f46f0);
    long long vfuncResult;  // src: GUESS (low)
    if ((long long)this->unk68 != 0 && this->debugText == nullptr)
        vfuncResult = this->vfE();
    if (this->debugText != nullptr) {
        if (this->visible != 0) {
            // queue deferred request (MemoryManager::QueueDeferredRequest), then display-state reset
            PushMenuViewport((void*)this->viewport);
            GFxDrawTextManager_SetDisplayState();
            (*(void (**)(void*))(*(char**)this->debugText + 0x110))(this->debugText);
            // finalize via MemoryManager::ProcessPendingOperations
            return PopMenuViewport();
        }
    }
    return vfuncResult;  // src: GUESS (low)
}

// sub_1415f4760  name: RefreshResolvedObject  // src: GUESS (confidence: low) (resolves a string key via a global lookup, swaps the result into +0xd8 releasing the old one, then c)
// sub_1415f4760: if this->0x68 is set, resolve a name/key via sub_1411815b0, swap in the result at +0xd8 (releasing the old one via sub_140cf3270), then call the result's vtable slot 0xd0.
void UI_Text::sub_1415f4760() {
    SKD_FN(1415f4760);
    if (this->unk68) {
        Struct_1415f4760_strField* strField = (Struct_1415f4760_strField*)&this->upperText;  // src: GUESS (medium) (string-like field at +0x78, fallback +0x58)
        if (!this->isUpperCase)
            strField = (Struct_1415f4760_strField*)&this->plainText;
        // SSO-style string: heap pointer when capacity >= 16, otherwise inline buffer
        void* keyStr = (strField->capacity >= 0x10ULL) ? strField->buffer : (void*)strField;  // src: GUESS (medium)
        DebugText* resolved = CreateTextField_815b0(g_pGFxDrawTextManager, keyStr, &this->left, &this->textColor);  // src: GUESS (medium)
        DebugText* oldResolved = this->debugText;  // src: GUESS (medium)
        DebugText* newResolved = resolved;  // src: GUESS (medium)
        if (oldResolved)
            GRefCountNTSImpl_Release(oldResolved);
        this->debugText = newResolved;
        // Notify the new resolved object via its vtable slot 0xd0 (slot 26).
        if (newResolved)
            (*(void (**)(void*, void*))(*(char**)newResolved + 0xd0))(newResolved, &this->drawColor);
    }
}

// sub_1415f4cd0  name: BufferedStream::Reset  // src: GUESS (confidence: low) (zeroes header fields, sets capacity 0x10 and unit scales, frees old buffer, reinitializes embedded s)
long long* UI_Text::Reset() {
    SKD_FN(1415f4cd0);
    // reset the header fields: capacity 0x10, zero length/data, unit scale factors
    this->unk50 = 0x10;
    this->viewport = 0;
    this->button3 = nullptr;
    this->unk28 = 0;
    *(unsigned long long*)&this->left = 0;
    *(unsigned int*)&this->right = 0x3f800000u;
    *(unsigned int*)&this->bottom = 0x3f800000u;
    DebugText* oldBuffer = this->debugText;  // src: GUESS (medium)
    if (oldBuffer)
        GRefCountNTSImpl_Release(oldBuffer);  // release the previous buffer
    this->debugText = 0;
    this->visible = 1;
    // reinitialize the embedded string (std::string::assign with empty source)
    return std_string_assign_0d1b0(&this->plainText, str_Empty_19, 0);
}

// sub_1415f4c20  name: UI_Text::MoveCenterTo  // src: GUESS (confidence: medium) (vtable slot 7 of the RTTI classes UI_Text and UI_Text3; moves the rectangle so that its centre is the given point)
// sub_1415f4c20: moves a text so that its centre is at (x, y); its size stays, and a text that is there already is left alone.
void UI_Text::MoveCenterTo_1415f4c20(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */) {
    SKD_FN(1415f4c20);
    UI_element* text /* src: GUESS (high) */ = (UI_element*)this;
    if (ui::CenterX(text) == x && ui::CenterY(text) == y)
        return;
    ui::MoveCenterTo(text, x, y);
}

// sub_1415f51f0  name: UI_Text::SetColor  // src: GUESS (confidence: medium) (sets the colour of a UI_Text if it differs and marks it as changed; callers pass colour values for buttons and numbers)
// sub_1415f51f0 -- setter: if self->+0x98 != v: release self->+0xd8 (sub_140cf3270) if set, clear it, store v.
void UI_Text::SetColor(int value /* src: GUESS (medium) */) {
    SKD_FN(1415f51f0);
    // Only reset the cached pointer at +0xD8 when the stored value actually changes.
    if ((int)this->textColor != value) {
        if (this->debugText != nullptr) ((void (*)(void* cached /* src: GUESS (low) */))GRefCountNTSImpl_Release)(this->debugText);
        this->debugText = nullptr;
        this->textColor = value;
    }
}

// sub_1415f5400  name: UI_Text::SetText  // src: GUESS (confidence: high) (copies a std::string into the text of a UI_Text if it differs and marks it as changed; callers fill the labels of the menus)
// sub_1415f5400 -- set the std::string at this+0x58 (SSO layout: buf/ptr@0, size@0x10, cap@0x18)
// from another std::string if the content differs.  On a change: release the cached handle at
// +0xd8 (sub_140cf3270) and clear it, assign via sub_14010d1b0(dst, data, len), and if the "notify"
// flag byte at +0xe0 is set call the change callback sub_1415c09f0(str, this+0x78).
void UI_Text::SetText(void* src__p) {
    SKD_FN(1415f5400);
    Str* src /* src: GUESS (high) */ = (Str*)src__p;
    Str* dst = (Str*)&this->plainText;  // src: GUESS (medium) the std::string member being set
    const char* srcChars = (const char*)src;  // src: GUESS (medium) character data of the incoming string
    if (src->cap >= 16) srcChars = src->ptr;
    const char* dstChars = (const char*)dst;  // src: GUESS (medium) character data of the current string
    if (dst->cap >= 16) dstChars = dst->ptr;
    u64 len = dst->size;  // src: GUESS (medium) current length
    if (len == src->size && crt_memcmp(dstChars, srcChars, len) == 0) return;  // unchanged, nothing to do
    if (this->debugText) GRefCountNTSImpl_Release(this->debugText);  // drop cached handle
    this->debugText = nullptr;
    if (dst != src) std_string_assign_0d1b0(dst, src->data(), src->size);
    if (this->isUpperCase) BSStringUtil_ToUpperUTF8(dst, &this->upperText);  // notify change
}

// sub_1415f44e0  name: UI_Text::operator=  // src: GUESS (confidence: medium) (returns self after copying every UI_Text field from src; calls the Clear vfunc slot first; UI_Text::UI_Text is)
// sub_1415f44e0: Copy-assigns a UI_Text from another, clearing the current state, copying strings, scalars, and the pointer vector.
void* UI_Text::sub_1415f44e0(UI_Text* src /* src: GUESS (high) */) {
    SKD_FN(1415f44e0);
    Struct_1415f44e0_self* self = (Struct_1415f44e0_self*)this;
    if ((char*)self == (char*)src) return self;
    u64 idx = 0;  // src: GUESS (medium) -- element loop index
    typedef void (*Fn)(void*);
    Fn clearFn = (Fn)((void**)self->unk00)[1];  // src: GUESS (medium) -- vfunc[1] = Clear
    if (clearFn == sub_1415f4cd0) {
        // Inlined UI_Text::Clear defaults
        self->viewport = 0;
        self->parent = 0;
        self->unk50 = 0x10;
        self->unk28 = 0;
        *(unsigned long long*)&self->width = 0;
        self->right = 1.0f;
        self->bottom = 1.0f;
        if (self->debugText) GRefCountNTSImpl_Release(self->debugText);
        self->debugText = 0;
        self->visible = 1;
        std_string_assign_0d1b0(&self->text, str_141b58020, 0);
    } else {
        clearFn(self);
    }
    if (self->debugText) GRefCountNTSImpl_Release(self->debugText);
    self->debugText = 0;
    StrAssign((char*)&self->text, (char*)&(*(unsigned char(*)[32])(&src->plainText)));
    StrAssign((char*)&self->upperText, (char*)&(*(unsigned char(*)[32])(&src->upperText)));
    self->isUpperCase = src->isUpperCase;
    UI_TextFormat_ctor(&self->textFormat, &(*(unsigned char(*)[56])(&src->textColor)));
    self->drawColor = src->drawColor;
    self->viewport = src->viewport;
    self->unk50 = src->unk50;
    self->parent = (unsigned long long)src->button3;
    self->enabled = src->enabled;
    unsigned width = *(unsigned int*)&src->left;  // src: GUESS (low) -- copied scalar at +0xc
    __m128 vz = _mm_load_ss(&src->bottom);  // src: GUESS (low) -- float at +0x18
    __m128 vy = _mm_load_ss(&src->right);  // src: GUESS (low) -- float at +0x14
    __m128 vx = _mm_load_ss(&src->top);  // src: GUESS (low) -- float at +0x10
    self->width = width;
    _mm_store_ss(&self->top, vx);
    _mm_store_ss(&self->right, vy);
    _mm_store_ss(&self->bottom, vz);
    self->unk0A = src->unk0A;
    self->unk28 = src->unk28;
    self->visible = src->visible;
    // Append every element of src's pointer vector to this vector
    char* begin = (char*)src->childrenBegin;  // src: GUESS (medium) -- source vector begin
    if ((((long long)src->childrenEnd - (long long)begin) >> 3) != 0) {
        do {
            u64* elem = (u64*)(begin + idx * 8);  // src: GUESS (medium) -- current element slot
            if (self->childrenCapacityEnd == self->childrenEnd) {
                std_vector_void_Reallocate_insert_2cb60(&self->childrenBegin, self->childrenEnd, elem);  // full: slow path
            } else {
                *(unsigned long long*)self->childrenEnd = *elem;
                *(long long*)&self->childrenEnd += 8;
            }
            begin = (char*)src->childrenBegin;
            ++idx;
        } while (idx < (unsigned long long)(((long long)src->childrenEnd - (long long)begin) >> 3));
    }
    return self;
}
