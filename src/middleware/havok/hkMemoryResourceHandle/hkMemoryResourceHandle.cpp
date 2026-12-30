// hkMemoryResourceHandle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkMemoryResourceHandle.h
#include "types/HavokError.h"
#include "types/Struct_140aaf000.h"
#include "types/hkClass.h"
#include "types/hkClassMember.h"
#include "types/hkMemoryResourceHandle.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
struct ArrData {
    char* data;
    int size;
    int capAndFlags;
};

struct OutEntry {
    const char* name;
    uintptr_t ref;
    __m128i variant;
};
}
extern "C" void* DAT_1420bce08[];
extern "C" void* DAT_14325a898;
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);
extern "C" char* crt_strchr_a5bf0(const char* str, int ch);
extern "C" void hkString_memCpy(void* a, const char* b, void* c);
extern "C" void* hkErrStream_ctor(void* self, void* buf, int size);
extern "C" void hkOstream_dtor_aeed0(void* self);
extern "C" void* hkOstream_write_char_const(char* self, const char* a2);
extern "C" __m128i* hkClassMemberAccessor_ctor_b0140(char* a1, char* a2, char* a3);
extern "C" const hkClass* hkClassMember_getClass(hkClassMember* a);
extern "C" const hkClassMember* hkClass_getMemberByName(hkClass* self, const char* name);
extern "C" void* hkaInterleavedUncompressedAnimation_dtor_fab20(void* instance);

// sub_140b32e80  name: hkMemoryResourceHandle::getExternalLinks  // src: LE_MAP (?getExternalLinks@hkMemoryResourceHandle@@UAEXAAV?$hkArray@ULink@hkResourceHandle@@UhkContainerHeapAllocator@@@@@Z, matched by vtable slot 0xb of hkMemoryResourceHandle)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b32e80: resolves dotted member paths on a reflected object into an hkArray of 32-byte entries
void hkMemoryResourceHandle::getExternalLinks_140b32e80(void* a2__p) {
    SKD_FN(140b32e80);
    ArrData* links = (ArrData*)a2__p;
    links->size = 0;
    int cap = links->capAndFlags & 0x3FFFFFFF;
    int needed = this->references.size;
    if (cap < needed) {
        int doubled = cap * 2;
        if (needed < doubled)
            needed = doubled;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, links, needed, 0x20);
    }

    int i = 0;
    if (this->references.size > 0) {
        void** refPtr = (void**)&this->variant;
        intptr_t offset = 0;
        do {
            int idx = links->size;
            OutEntry* entry = (OutEntry*)(links->data + ((intptr_t)idx << 5));
            links->size = idx + 1;

            char* obj = (char*)*refPtr;
            const char* memberPath = (const char*)(*(uintptr_t*)((char*)this->references.data + offset) & ~(uintptr_t)1);
            hkClass* cls = (hkClass*)hkaInterleavedUncompressedAnimation_dtor_fab20(refPtr);  // src: GUESS (confidence: low) (read off the code: cls -> hkClass)
            char* dot = crt_strchr_a5bf0(memberPath, '.');

            void* stream[3];
            char tmpVar[24];
            char token[512];
            char assertBuf[512] /* name src: FO4_PDB */;

            while (dot) {
                unsigned int len = dot - memberPath;
                hkString_memCpy(token, memberPath, (void*)len);
                token[(int)len] = 0;
                memberPath += (int)(len + 1);

                hkClassMember* mem = (hkClassMember*)hkClass_getMemberByName(cls, token);
                if (!mem)
                    goto not_found;
                if (mem->type != 0x19) {
                    hkErrStream_ctor(stream, assertBuf, 0x200);
                    Struct_140aaf000* s = (Struct_140aaf000*)hkOstream_write_char_const((char*)stream, "Member is not of type struct : ");  // src: GUESS (confidence: low) (read off the code: s -> Struct_140aaf000)
                    hkOstream_write_char_const((char*)s, token);
                    ((HavokError*)hkSingleton_hkError_s_instance)->message(1, 0xF032EDFEu, assertBuf, "ResourceDatabase\\hkResourceHandle.cpp", 0x80);
                    hkOstream_dtor_aeed0(stream);
                    goto not_found;
                }
                cls = (hkClass*)hkClassMember_getClass(mem);
                obj += mem->offset;
                dot = crt_strchr_a5bf0(memberPath, '.');
            }

            {
                hkClassMember* mem = (hkClassMember*)hkClass_getMemberByName(cls, memberPath);
                if (!mem)
                    goto not_found;
                entry->name = memberPath;
                __m128i* res = hkClassMemberAccessor_ctor_b0140(tmpVar, obj, (char*)mem);
                _mm_storeu_si128(&entry->variant, _mm_loadu_si128(res));
                entry->ref = *(uintptr_t*)((char*)this->references.data + offset + 8) & ~(uintptr_t)1;
                goto next_iter;
            }

        not_found:
            links->size--;
            hkErrStream_ctor(stream, assertBuf, 0x200);
            {
                char* s = (char*)hkOstream_write_char_const((char*)stream, "Cannot find member : ");
                hkOstream_write_char_const(s, memberPath);
            }
            ((HavokError*)hkSingleton_hkError_s_instance)->message(1, 0xF032EDF1u, assertBuf, "ResourceDatabase\\hkResourceHandle.cpp", 0x92);
            hkOstream_dtor_aeed0(stream);

        next_iter:
            ++i;
            refPtr = (void**)&this->variant;
            offset += 0x10;
        } while (i < this->references.size);
    }
}
