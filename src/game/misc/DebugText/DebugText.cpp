// DebugText: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DebugText.h
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/DebugText.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411780d0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411780d0_subObj {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411780d0_subObj) == 0x18, "Struct_1411780d0_subObj layout");
}

namespace {
// Struct_1411780d0_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1411780d0_entry {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned char reference[0x18];          // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int lifetime;                 // 24  src: GUESS (low)
    unsigned char _pad_28[0x20];
};
static_assert(sizeof(Struct_1411780d0_entry) == 0x48, "Struct_1411780d0_entry layout");
}
struct BSScaleformManager;

// Opaque_141178cc0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141178cc0_arg2;

// Opaque_141178cc0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141178cc0_arg3;

// Opaque_141178cc0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141178cc0_arg4;

// Opaque_141178dd0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141178dd0_arg3;

// Opaque_141178dd0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141178dd0_arg4;

// Opaque_141178dd0_arg5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141178dd0_arg5;

// Opaque_141178c80_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141178c80_va;

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
struct TC {
    void* p;
};
}
extern "C" bool BSString_Set_0d710(BSStr* self /* src: GUESS (medium) */, const char* src /* src: GUESS (low) */, unsigned reserve /* src: GUESS (low) */);  // 14010d710
extern "C" char* BSTArrayBase_ctor(char* obj /* src: GUESS (low) */);  // 140ce0970
struct Struct_141181360;
extern "C" char* BSTArrayHeapAllocator_ctor(char* obj /* src: GUESS (low) */);  // 140ce0cb0
extern "C" __int64 BSScaleformManager_GetTextManager(DebugText* self, s64* slot);  // 141170350
extern "C" float* MeasureTextExtent(Struct_141181360* self, float* out, void* text, float scale, const TC* style);  // 141182970
extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder /* src: GUESS (medium) */);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void* vtbl_141a9bdf8[];
extern "C" char DAT_14333c594[];
extern "C" char DAT_14333c5a8[];
extern "C" unsigned char DAT_14333fdd0;
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" float DAT_14333c57c;
extern "C" unsigned char DAT_14333c578;
extern "C" int DAT_1420d3088;
extern "C" int DAT_1433363cc;
extern "C" int DAT_1420d30a0;
namespace {
struct PtrGuard {
    __int64 p;
    __forceinline PtrGuard() : p(0) {}
    __forceinline ~PtrGuard() {
        if (p)
            GRefCountNTSImpl_Release((void*)p);
    }
};
}
struct TC_141178b40;
extern "C" char desc_141a9be60[];
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" __declspec(dllimport) int __stdio_common_vsprintf(unsigned __int64 options, char* buf, unsigned int size, const char* fmt, void* locale, char* args);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1411780d0  name: DebugText::DebugText  // src: LE_MAP (??0DebugText@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// DebugText constructor
DebugText* DebugText::Construct() {
    SKD_FN(1411780d0);
    *(void***)this = vtbl_141a9bdf8;
    this->floatingTextCount = 0;
    this->floatingTextList = 0;
    this->nodeTextTail = 0;

    Struct_1411780d0_subObj* subObj = (Struct_1411780d0_subObj*)&this->printData;  // src: GUESS (medium)
    BSTArrayHeapAllocator_ctor((char*)subObj);
    BSTArrayBase_ctor((char*)&subObj->count);
    this->printLock = 0;

    // Walk the two parallel per-entry tables (0x48-byte stride, 200 entries).
    Struct_1411780d0_entry* entry = (Struct_1411780d0_entry*)g_DebugText_ctor_data;  // src: GUESS (medium)
    char* strPtr = g_DebugText_ctor_data_2;  // src: GUESS (medium)
    ptrdiff_t remaining = 0xC8;  // src: GUESS (medium)
    do {
        *(uint64_t*)((char*)entry - 4) = 0;
        entry->unk04 = 0;
        volatile long* refCounted = *(volatile long**)entry->reference;  // src: GUESS (low)
        if (refCounted) {
            *(uint64_t*)entry->reference = 0;
            if (_InterlockedExchangeAdd(refCounted + 2, -1) == 1) {
                ((NiRefObject*)refCounted)->DeleteThis();
            }
        }
        BSString_Set_0d710((BSStr*)strPtr, nullptr, 0);
        entry->lifetime = 0xBF800000u;
        strPtr += 0x48;
        ++entry;
        --remaining;
    } while (remaining);

    this->fontHeight = 0;
    *(uint64_t*)&this->height = 0;
    this->unk4C = 0;
    *(uint64_t*)&this->debugTextLeftRightOffset = 0;
    this->textCenterX = 0;

    // One-time lazy probe; caches a float in DAT_14333c57c.
    if (!g_DebugText_flag) {
        PtrGuard holder;  // src: GUESS (medium)
        BSScaleformManager_GetTextManager((DebugText*)BSScaleformManager_pInstance, &holder.p);
        float probe[2];  // src: GUESS (medium)
        MeasureTextExtent((Struct_141181360*)holder.p, probe, "Test", 0.0f, nullptr);
        DebugText_fFontHeight = probe[1];
        g_DebugText_flag = 1;
    }

    int baseVal = DebugText_fFontHeight;  // src: GUESS (medium)
    this->fontHeight = baseVal;
    int scale1 = DebugText_bFullHelp ? 4 : 1;  // src: GUESS (low)
    this->height = iDebugTextTopBottomOffset_Display + baseVal * scale1;
    int scale2 = DebugText_bFullHelp ? 4 : 1;  // src: GUESS (low)
    this->unk48 = iDebugTextTopBottomOffset_Display + this->fontHeight * scale2;
    int scale3 = DebugText_bFullHelp ? 4 : 1;  // src: GUESS (low)
    this->unk4C = iDebugTextTopBottomOffset_Display + this->fontHeight * scale3;

    int diff = g_BSGraphics_Renderer_Init_07b70_int_35 - iDebugTextLeftRightOffset_Display;  // src: GUESS (medium)
    this->textRightX = diff;
    this->debugTextLeftRightOffset = iDebugTextLeftRightOffset_Display;
    this->textCenterX = iDebugTextLeftRightOffset_Display + ((diff - iDebugTextLeftRightOffset_Display) >> 1);

    return this;
}

// sub_141178b40  name: DebugText::Reset  // src: LE_MAP (?Reset@DebugText@@UAEXXZ, matched by vtable slot 0x1 of DebugText)
// sub_141178b40: lazy-init cached float global, then fill 7 int fields of a1 from it and two int globals.
long long DebugText::UpdateLayout() {
    SKD_FN(141178b40);
    // Measure the label once; the result is cached in DAT_14333c57c.
    if (!(g_DebugText_flag)) {
        char* text = 0;  // src: GUESS (low)
        float out[2];  // src: GUESS (low)
        BSScaleformManager_GetTextManager((DebugText*)(BSScaleformManager_pInstance), (s64*)&text);
        MeasureTextExtent((Struct_141181360*)text, out, desc_141a9be60, 0.0f, nullptr);
        DebugText_fFontHeight = out[1];
        g_DebugText_flag = 1;
        if (text)
            GRefCountNTSImpl_Release(text);
    }
    int value = DebugText_fFontHeight;  // src: GUESS (medium)
    this->fontHeight = value;
    int multiplier = (DebugText_bFullHelp) ? 4 : 1;  // src: GUESS (medium)
    this->height = iDebugTextTopBottomOffset_Display + value * multiplier;
    multiplier = (DebugText_bFullHelp) ? 4 : 1;
    this->unk48 = iDebugTextTopBottomOffset_Display + this->fontHeight * multiplier;
    multiplier = (DebugText_bFullHelp) ? 4 : 1;
    this->unk4C = iDebugTextTopBottomOffset_Display + this->fontHeight * multiplier;
    int span = g_BSGraphics_Renderer_Init_07b70_int_35 - iDebugTextLeftRightOffset_Display;  // src: GUESS (low)
    this->textRightX = span;
    this->debugTextLeftRightOffset = iDebugTextLeftRightOffset_Display;
    this->textCenterX = iDebugTextLeftRightOffset_Display + ((span - iDebugTextLeftRightOffset_Display) >> 1);
    return (unsigned int)iDebugTextLeftRightOffset_Display;
}

// sub_141178c80  name: DebugText::PrintX  // src: LE_MAP (?PrintX@DebugText@@UAAHHPBDZZ, matched by vtable slot 0x4 of DebugText)
// Variadic vtable-slot-0x28 forwarder: calls obj->vfn[0x28](obj, a2, 0, 1, a3, &varargs, 0).
__int64 DebugText::PrintX(__int64 key /* src: GUESS (low) */, __int64 value /* src: GUESS (low) */, ...) {
    SKD_FN(141178c80);
    typedef __int64(__fastcall * Fn)(__int64, __int64, __int64, __int64, __int64, char*, __int64);
    Opaque_141178c80_va* va = (Opaque_141178c80_va*)((char*)&value + 8);  // varargs begin after the last named parameter // src: GUESS (high)
    return ((Fn)(*(const DebugText_vtbl**)this)->VAPrintX)((__int64)this, key, 0, 1, value, (char*)va, 0);  // vtbl slot 0x28 / 8 = 5
}

// sub_141178cc0  name: DebugText::PrintX  // src: LE_MAP (?PrintX@DebugText@@UAAHHW4DEBUGTEXT_LOCATION@@W4DEBUGTEXT_JUSTIFY@@PBDZZ, matched by vtable slot 0x3 of DebugText)
// Thunk: forwards to vtable slot +0x28 of arg0, passing a5 by value, &a6 (stack home), and 0 as 7th arg.
long long DebugText::PrintX(Opaque_141178cc0_arg2* xPosition /* src: GUESS (low) */, Opaque_141178cc0_arg3* location /* src: GUESS (low) */, Opaque_141178cc0_arg4* justify /* src: GUESS (low) */, long long format /* src: GUESS (low) */, long long arg6 /* src: GUESS (low) */) {
    SKD_FN(141178cc0);
    return ((long long (*)(void*, void*, void*, void*, long long, long long*, void*))(*(const DebugText_vtbl**)this)->VAPrintX)(this, xPosition, location, justify, format, &arg6, nullptr);
}

// sub_141178d00  name: DebugText::VAPrintX  // src: LE_MAP (?VAPrintX@DebugText@@UAEHHW4DEBUGTEXT_LOCATION@@W4DEBUGTEXT_JUSTIFY@@PBDPADPBVNiColorA@@@Z, matched by vtable slot 0x5 of DebugText)
// sub_141178d00: format via __stdio_common_vsprintf into a 256-byte buffer and forward to sub_1411791a0.
__int64 DebugText::VAPrintX(int firstVal /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int justify /* src: GUESS (low) */, const char* fmt /* src: GUESS (high) */, char* args /* src: GUESS (high) */, __int64 extra7 /* src: GUESS (low) */) {
    SKD_FN(141178d00);
    char string[256] /* name src: FO4_PDB */;  // name was: msgBuf (GUESS medium) (256-byte formatted text buffer)
    s64* threadCtx = (s64*)crt_local_stdio_printf_options();  // src: GUESS (low)
    __stdio_common_vsprintf(*threadCtx | 2, string, 0x100u, fmt, nullptr, args);
    __m128 xf = _mm_cvtepi32_ps(_mm_cvtsi32_si128(firstVal));  // src: GUESS (medium)
    __m128 yf = _mm_cvtepi32_ps(_mm_cvtsi32_si128(*(int*)((char*)this + 0x44 + (__int64)index * 4)));  // src: GUESS (medium)
    unsigned bits = 0xBF800000u;  // src: GUESS (medium) (bit pattern of -1.0f)
    float negOne = *(float*)&bits;  // src: GUESS (medium)
    // forwards the formatted text to DebugText::Print (sub_1411791a0)
    return this->Print(string, _mm_cvtss_f32(xf), _mm_cvtss_f32(yf), justify, -1, negOne, 0, extra7);
}

// sub_141178dd0  name: DebugText::PrintLine  // src: LE_MAP (?PrintLine@DebugText@@UAAHW4DEBUGTEXT_LOCATION@@W4DEBUGTEXT_JUSTIFY@@PBDZZ, matched by vtable slot 0x6 of DebugText)
__int64 DebugText::PrintLine(void* text /* src: GUESS (low) */, Opaque_141178dd0_arg3* location /* src: GUESS (low) */, Opaque_141178dd0_arg4* justify /* src: GUESS (low) */, Opaque_141178dd0_arg5* arg5 /* src: GUESS (low) */) {
    SKD_FN(141178dd0);
    return ((__int64 (*)(void*, void*, void*, void*, void*, void*))(*(const DebugText_vtbl**)this)->VAPrintLine)(
        this, text, location, justify, &arg5, nullptr);
}

// sub_141178e00  name: DebugText::VAPrintLine  // src: LE_MAP (?VAPrintLine@DebugText@@UAEHW4DEBUGTEXT_LOCATION@@W4DEBUGTEXT_JUSTIFY@@PBDPADPBVNiColorA@@@Z, matched by vtable slot 0x7 of DebugText)
// sub_141178e00: vsprintf into 256-byte buffer, forward to sub_1411791a0, accumulate counter into slot[idx].
__int64 DebugText::VAPrintLine(int slotIndex /* src: GUESS (medium) */, int delta /* src: GUESS (low) */, const char* format /* src: GUESS (high) */, char* arglist /* src: GUESS (high) */, __int64 ctx /* src: GUESS (low) */) {
    SKD_FN(141178e00);
    char string[256] /* name src: FO4_PDB */;  // name was: Buffer (GUESS medium)
    __int64 slot = slotIndex;  // src: GUESS (medium)
    u64* optionsBlock = (u64*)crt_local_stdio_printf_options();  // src: GUESS (low)
    // vsprintf options word is at the start of the block, with bit 1 forced on
    ((int (*)(unsigned __int64 options, char* buffer, size_t bufsize, const char* format, void* locale, void* arglist))__stdio_common_vsprintf)(*optionsBlock | 2ULL, string, 0x100, format, nullptr, arglist);
    // slot is a per-entry array of int32s at 0x44 (current) and 0x50 (target), stride 4
    __int64 result = this->Print(string, *(int*)(((char*)this) + slot * 4 + 0x50), *(int*)(((char*)this) + slot * 4 + 0x44), delta, -1, -1.0f, 0, ctx);  // src: GUESS (medium)
    *(int*)(((char*)this) + slot * 4 + 0x44) += this->fontHeight;
    return result;
}

// sub_141178ed0  name: DebugText::PrintXC  // src: LE_MAP (?PrintXC@DebugText@@UAAHHABVNiColorA@@PBDZZ, matched by vtable slot 0x9 of DebugText)
// sub_141178ed0: variadic vtable-slot-0x28 forwarder (this, a2, 0, 1, a4, va, a3)
__int64 DebugText::PrintXC(__int64 xPosition /* src: GUESS (low) */, __int64 color /* src: GUESS (low) */, __int64 format /* src: GUESS (low) */, ...) {
    SKD_FN(141178ed0);
    char* varArgs = (char*)&format + sizeof(__int64);  // src: GUESS (medium) first vararg slot past format
    return ((__int64 (*)(void*, __int64, long long, long long, __int64, char*, __int64))(*(const DebugText_vtbl**)this)->VAPrintX)(
        this, xPosition, 0LL, 1LL, format, varArgs, color);
}

// sub_141178f10  name: DebugText::PrintXC  // src: LE_MAP (?PrintXC@DebugText@@UAAHHABVNiColorA@@W4DEBUGTEXT_LOCATION@@W4DEBUGTEXT_JUSTIFY@@PBDZZ, matched by vtable slot 0x8 of DebugText)
long long DebugText::PrintXC(long long xPosition /* src: GUESS (low) */, long long color /* src: GUESS (low) */, unsigned location /* src: GUESS (low) */, unsigned justify /* src: GUESS (low) */, long long format /* src: GUESS (low) */, ...) {
    SKD_FN(141178f10);
    char* varargs_ptr = (char*)&format + sizeof(format);  // start of the variadic area, past format // src: GUESS (high)
    // forward to the formatter in vtable slot 5, passing the va_list pointer in place of the ellipsis
    return ((long long (*)(char*, long long, unsigned, unsigned, long long, char*, long long))(*(const DebugText_vtbl**)this)->VAPrintX)((char*)this, xPosition, location, justify, format, varargs_ptr, color);
}

// sub_141178f50  name: DebugText::PrintLineC  // src: LE_MAP (?PrintLineC@DebugText@@UAAHABVNiColorA@@W4DEBUGTEXT_LOCATION@@W4DEBUGTEXT_JUSTIFY@@PBDZZ, matched by vtable slot 0xa of DebugText)
// Prints a formatted line in a color: hands the arguments to the version that takes a va_list, with the color last.
long long DebugText::PrintLineC(long long tint /* src: GUESS (medium) */, unsigned anchor /* src: GUESS (medium) */, unsigned alignment /* src: GUESS (medium) */, long long message /* src: GUESS (medium) */, ...) {
    SKD_FN(141178f50);
    typedef long long (*PrintLineV)(DebugText* self, unsigned location, unsigned justify, long long format, va_list arguments, long long color);
    const long long color = tint;
    const unsigned location = anchor;
    const unsigned justify = alignment;

    va_list arguments;
    va_start(arguments, message);
    return ((PrintLineV)(*(const DebugText_vtbl**)this)->VAPrintLine)(this, location, justify, message, arguments, color);
}

// sub_14117a060  name: DebugText::`scalar deleting destructor'  // src: LE_MAP (??_GDebugText@@UAEPAXI@Z, matched by vtable slot 0x0 of DebugText)
// sub_14117a060: Destroys the object; the caller's flag says whether its memory is freed too.
DebugText* DebugText::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14117a060);
    this->Destruct();
    // bit 0 requests freeing the 0x60-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}
