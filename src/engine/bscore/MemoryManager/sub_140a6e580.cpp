// name: BuildCreationsDatabaseJSON  // src: GUESS (confidence: medium) (builds Description/Version/ContentCatalog JSON nodes into a2; string keys and node-add calls)
// Builds the Creations database JSON catalog (Description/Version/ContentCatalog) into a2.
#include "types/JsonValueNode.h"
#include "types/Struct_140a6eb30.h"
#include <stddef.h>
#include "types/MemoryManager.h"

// Opaque_140a6e580_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6e580_a2;

// Opaque_140a6e580_catalogNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6e580_catalogNode;

// Opaque_140a6e580_rootNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6e580_rootNode;

// Opaque_140a6e580_versionNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6e580_versionNode;

extern "C" void* Json_Value_ctor_7be50(void* p, int flag);  // 140a7be50
extern "C" JsonValueNode* Json_Value_ctor_7be00(JsonValueNode* p, const char* s);  // 140a7be00
extern "C" void* Json_Value_at_7d8b0(void* p, const char* name);  // 140a7d8b0
extern "C" void* Json_Value_assign(void* a, JsonValueNode* b);  // 140a7cd50
extern "C" void Json_Value_dtor(void* v) noexcept;  // 140a7cbd0
extern "C" JsonValueNode* Json_Value_ctor_7bad0(JsonValueNode* param_1, void* param_2);  // 140a7bad0
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
#include <stdint.h>
#include "global_names.h"  // global names
struct JsonValueNode;
struct MemoryManager;
extern "C" void* BSString_Append_497e0(void* param_1_, const char* param_2);  // 1401497e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;  // global memory manager instance
extern "C" char DAT_1417f5da0[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_1419b3e74[];
extern "C" char DAT_1419b3e20[];
extern "C" char DAT_1419b3e10[];
extern "C" char DAT_1419b3de0[];
extern "C" char DAT_1419b3e78[];

namespace {
struct Creation {
    char d[40];
    ~Creation() { Json_Value_dtor(d); }
};
struct Buf {
    char* p;
    unsigned short len;
    unsigned short cap;
};
}

extern "C" void sub_140a6e580(Struct_140a6eb30* a1 /* src: GUESS (low) */, Opaque_140a6e580_a2* catalogRoot /* src: GUESS (medium) */) {
    Creation creation;  // src: GUESS (medium) (JSON root object buffer)
    char nameBuf[48];  // src: GUESS (low) (scratch for key/value text)
    Buf strBuf;  // src: GUESS (medium) (ptr/len/cap string)

    Json_Value_ctor_7be50(creation.d, 0);
    JsonValueNode* keyNode = Json_Value_ctor_7be00((JsonValueNode*)nameBuf, str_ThisFileHoldsADatabaseOfAnyCreations);  // src: GUESS (low)
    Opaque_140a6e580_rootNode* rootNode = (Opaque_140a6e580_rootNode*)Json_Value_at_7d8b0(creation.d, str_Description);  // src: GUESS (low)
    Json_Value_assign(rootNode, keyNode);

    strBuf.len = 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned int maxLen = 2;  // src: GUESS (medium) (requested capacity)
    char* buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 2, 0, 0);  // src: GUESS (medium)
    strBuf.p = buf;
    unsigned short allocSize = buf != nullptr ? 2 : 0;  // src: GUESS (medium)
    strBuf.cap = allocSize;
    if (allocSize < 2u)
        maxLen = allocSize;
    unsigned int copyLen = maxLen - 1;  // src: GUESS (medium) (bytes to copy, minus terminator)
    if (maxLen > 1)
        copyLen = 1;
    if (buf) {
        if (!allocSize) {
            strBuf.len = 0;
            goto L19;
        }
        bool sameAddr = buf == str_1_2;  // src: GUESS (low)
        if (buf > str_1_2) {
            if (buf <= str_1_2 + copyLen) {
                crt_memmove_s_0c1d0(buf, allocSize, str_1_2, copyLen);
                goto L15;
            }
            sameAddr = buf == str_1_2;
        }
        if (!sameAddr)
            crt_memcpy_s_0c240(buf, allocSize, str_1_2, copyLen);
    L15:
        buf[copyLen] = 0;
        if (copyLen > 0xFFFF)
            strBuf.len = 0xFFFF;
        else
            strBuf.len = copyLen;
    }
L19:
    BSString_Append_497e0(&strBuf, str_Dot);
    BSString_Append_497e0(&strBuf, str_1_2);
    char* text = strBuf.p;  // src: GUESS (medium) (built string, may be null)
    const char* textOrDefault = str_Empty_19;  // src: GUESS (medium)
    if (text)
        textOrDefault = text;
    JsonValueNode* textNode = Json_Value_ctor_7be00((JsonValueNode*)nameBuf, textOrDefault);  // src: GUESS (low)
    Opaque_140a6e580_versionNode* versionNode = (Opaque_140a6e580_versionNode*)Json_Value_at_7d8b0(creation.d, str_Version);  // src: GUESS (low)
    Json_Value_assign(versionNode, textNode);
    JsonValueNode* mergedNode = Json_Value_ctor_7bad0((JsonValueNode*)nameBuf, creation.d);  // src: GUESS (low)
    Opaque_140a6e580_catalogNode* catalogNode = (Opaque_140a6e580_catalogNode*)Json_Value_at_7d8b0(catalogRoot, str_ContentCatalog);  // src: GUESS (low)
    Json_Value_assign(catalogNode, mergedNode);
    if (text) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(text, 0);
    }
}
