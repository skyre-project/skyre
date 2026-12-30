// name: GFxAmpMemItem::ToString  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.385, 3 matched callees agree; declared void GFxAmpMemItem::ToString(GStringBuffer *,unsigned char)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// Recursive formatter: writes indented text and child nodes into a2, then calls vtable slot 0x60 on the global sink.
#include "types/GStringBuffer.h"
#include "types/GFxAmpMemItem.h"
#include "types/GMemoryHeap.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e60010_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e60010_a1 {
    unsigned char _pad_0[0x38];
    unsigned long long childCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e60010_a1) == 0x40, "Struct_140e60010_a1 layout");
}

extern "C" void Scaleform_StringBuffer_AppendString(long long* buffer, const void* src, unsigned long long byteCount);  // 140cfdf30
extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40
extern "C" void GMsgFormat_dtor(char* self);  // 140d70780
extern "C" void GMsgFormat_Parse(char* p, const char* s);  // 140d73800
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void GArrayDataBase_char_Resize(void* self, unsigned long long n);  // 140e5faa0
extern "C" void* crt_memset(void* dst, int val, unsigned long long n);  // 1415a97f8
extern "C" void GStringBuffer_AppendChar(long long* p, unsigned int ch);  // 140cfdcb0
extern "C" void GMsgFormat_ctor(void* a, void* b);  // 140d70350
extern "C" void sub_140e57020(void* self, void* q);
extern "C" void GMsgFormat_FinishFormatD(char* self);  // 140d71e70
extern "C" long long sub_140e60010(GFxAmpMemItem* self, GStringBuffer* report, unsigned char indent);
extern "C" char DAT_141a3fb00[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" unsigned long long DAT_1420da488;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e60010(GFxAmpMemItem* self, GStringBuffer* report, unsigned char indent) {
    unsigned long long ck = security_cookie ^ (unsigned long long)&ck;
    unsigned long long index = 0;
    unsigned long long indentWidth = indent;
    // splitlocal_fix: retail stack record rsp+0x20..0x38 {formatArgs +0x0, v16 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v15[0x0 + 0x20];
    using slf_v15_t0 = void* [2];
    slf_v15_t0& formatArgs = *reinterpret_cast<slf_v15_t0*>(slf_v15 + 0x0 + 0x0);
    static_assert(sizeof(slf_v15_t0) <= 0x10, "splitlocal_fix: formatArgs overruns its retail slot");
    using slf_v15_t1 = long long;
    slf_v15_t1& argumentCount = *reinterpret_cast<slf_v15_t1*>(slf_v15 + 0x0 + 0x10);
    static_assert(sizeof(slf_v15_t1) <= 0x8, "splitlocal_fix: v16 overruns its retail slot");
    char formatStorage[1024];
    char* padBuffer;
    unsigned int usedColumns;
    unsigned int clampedColumns;
    unsigned int paddingLength;
    unsigned char childIndent;

    formatArgs[0] = 0;
    formatArgs[1] = 0;
    argumentCount = 0;
    GArrayDataBase_char_Resize(formatArgs, (unsigned int)indent + 1);
    padBuffer = (char*)formatArgs[0];
    crt_memset(padBuffer, 0x20, (unsigned int)indentWidth);
    padBuffer[indentWidth] = 0;
    Scaleform_StringBuffer_AppendString((long long*)report, padBuffer, 0xFFFFFFFFFFFFFFFFULL);
    Scaleform_StringBuffer_AppendString((long long*)report, (char*)(((*(unsigned long long*)&self->Name)) & 0xFFFFFFFFFFFFFFFCULL) + 0xC, 0xFFFFFFFFFFFFFFFFULL);
    if (self->HasValue) {
        usedColumns = (unsigned int)indentWidth + (unsigned int)GString_GetLength((unsigned long long*)&self->Name);
        clampedColumns = 0x32;
        if (usedColumns < 0x32)
            clampedColumns = usedColumns;
        paddingLength = 0x32 - clampedColumns;
        GArrayDataBase_char_Resize(formatArgs, paddingLength + 1);
        padBuffer = (char*)formatArgs[0];
        crt_memset(padBuffer, 0x20, paddingLength);
        padBuffer[paddingLength] = 0;
        Scaleform_StringBuffer_AppendString((long long*)report, padBuffer, 0xFFFFFFFFFFFFFFFFULL);
        *(unsigned int*)&formatArgs[0] = 1;
        formatArgs[1] = report;
        GMsgFormat_ctor(formatStorage, formatArgs);
        GMsgFormat_Parse(formatStorage, str_0Sep);
        sub_140e57020(formatStorage, &self->Value);
        GMsgFormat_FinishFormatD(formatStorage);
        GMsgFormat_dtor(formatStorage);
    }
    GStringBuffer_AppendChar((long long*)report, 0xA);
    if (((Struct_140e60010_a1*)self)->childCount) {
        childIndent = indentWidth + 4;
        do {
            sub_140e60010((GFxAmpMemItem*)(((char**)(*(char**)&self->Children))[index]), report, childIndent);
            index++;
        } while (index < ((Struct_140e60010_a1*)self)->childCount);
    }
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    long long ret = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(obj, padBuffer);
    crt_security_check_cookie(ck ^ (unsigned long long)&ck);
    return ret;
}
