// name: NiDumpAVObjectLine  // src: GUESS (confidence: medium) (writes one indented RTTI-name/address/node-name line to the NiDump-*.xls stream)
// sub_140f02650: dumps a single NiAVObject node line to the NiDump stream
#include "types/Struct_140ef51b0.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>

extern "C" __m128 GetElapsedSeconds();  // 140eace20: GetElapsedSeconds
extern "C" void* sub_140eaf3c0(const char* path, int mode, unsigned int bufSize);
extern "C" int SafeSprintf(char* buf, unsigned long long size, const char* fmt, ...);  // 140eebce0: SafeSprintf

namespace {

struct NiBinaryStream {
    void* vtbl;
    unsigned int m_uiAbsoluteCurrentPos;
    unsigned int pad0C;
    void* m_pfnRead;
    unsigned int (*m_pfnWrite)(NiBinaryStream*, const void*, unsigned int, unsigned int*, unsigned int);

    __forceinline void WriteStr(const char* str, unsigned int len) {
        unsigned int comp = 1;
        m_uiAbsoluteCurrentPos += m_pfnWrite(this, str, len, &comp, 1);
    }
};

struct NiRTTI {
    const char* name;
};

struct NiAVObject {
    void** vtbl;
    void* pad08;
    const char* m_kName;
    void* pad18[3];
    NiAVObject* m_pkParent;

    __forceinline const NiRTTI* GetRTTI() {
        return ((const NiRTTI* (*)(NiAVObject*))vtbl[2])(this);
    }
};

struct DumpContext {
    NiBinaryStream* stream;
    int indent;
};

}  // namespace

extern "C" void sub_140f02650(DumpContext* ctx /* src: GUESS (medium) */, NiAVObject* obj /* src: GUESS (medium) */) {
    if (!obj) {
        return;
    }

    if (!ctx->stream) {
        char fileName[256];  // src: GUESS (medium) (NiDump filename buffer)
        DWORD threadId = GetCurrentThreadId();  // src: GUESS (high) (used in NiDump filename format)
        float timeSec = _mm_cvtss_f32(GetElapsedSeconds());  // src: GUESS (medium) (elapsed seconds in filename)
        SafeSprintf(fileName, 0x100, "D:\\NiDump-%x-%f.xls", threadId, (double)timeSec);
        ctx->stream = (NiBinaryStream*)sub_140eaf3c0(fileName, 1, 0x8000);
    }

    for (int i = ctx->indent; i > 0; --i) {  // src: GUESS (high) (loop counter for indent tabs)
        ctx->stream->WriteStr("\t", 1);
    }

    const NiRTTI* rtti = obj->GetRTTI();  // src: GUESS (high) (RTTI of the node)
    const char* rttiName = rtti->name;  // src: GUESS (high) (class name written in parentheses)
    ctx->stream->WriteStr("(", 1);
    ctx->stream->WriteStr(rttiName, strlen(rttiName));
    ctx->stream->WriteStr("*)", 2);

    char ptrBuf[16];  // src: GUESS (medium) (formatted object address)
    SafeSprintf(ptrBuf, 0x10, " (0x%p) ", obj);
    ctx->stream->WriteStr(ptrBuf, strlen(ptrBuf));

    const Struct_140ef51b0* name = (Struct_140ef51b0*)obj->m_kName;  // src: GUESS (high) (node name, falls back to ancestors)
    if (name) {
        ctx->stream->WriteStr((const char*)name, strlen((const char*)name));
    } else {
        NiAVObject* parent = obj->m_pkParent;  // src: GUESS (medium) (walks up to a named ancestor)
        do {
            if (!parent) {
                break;
            }
            name = (Struct_140ef51b0*)parent->m_kName;
            parent = parent->m_pkParent;
        } while (!name);

        if (name) {
            ctx->stream->WriteStr("Unnamed descendant of ", 0x16);
            ctx->stream->WriteStr((const char*)name, strlen((const char*)name));
        } else {
            ctx->stream->WriteStr("Unnamed Node", 0xC);
        }
    }

    ctx->stream->WriteStr("\n", 1);
}
