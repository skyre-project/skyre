// BSPlatform__BSBNETFile__download: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSBNETFile__download.h
#include "types/MemoryManager.h"
#include "types/BSPlatform__BSBNETFile__download.h"
#include <windows.h>
#include <stddef.h>
extern "C" char DAT_141ad3d28[];
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void* BSPlatform_ContentVersion_ctor(void* self, int id, void* a3, void* a4);  // 140ce7930
extern "C" void BSPlatform_BSBNETFile_download_Clear(void* self);  // 141292e50
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void sub_140ce80e0(void* a);
extern "C" int crt_memcpy_s_96c70(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 141296c70
extern "C" void BSPlatform_ContentId_Clear(char* a, long long a2, long long a3, long long a4);  // 14125b000
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

// sub_141292d80  name: BSPlatform::BSBNETFile::download::download  // src: EXE (RTTI BSPlatform::BSBNETFile::download; constructor stores vtbl_141ad3d28)
BSPlatform__BSBNETFile__download* BSPlatform__BSBNETFile__download::download() {
    SKD_FN(141292d80);
    BSPlatform__BSBNETFile__download* self /* src: GUESS (high) */ = this;
    BSPlatform__BSBNETFile__download* base = self;  // src: GUESS (medium) byte view of the object for field offsets
    *(void**)base = BSPlatform_BSBNETFile_download_vftable;
    base->fileName.data = nullptr;
    *(unsigned int*)&base->fileName.size = 0;
    BSPlatform_ContentId_ctor_5ac80(&base->contentId[0]);
    BSPlatform_ContentVersion_ctor(&base->unk40[0], 0, nullptr, nullptr);  // BSPlatform::BSPlatformRecord::BSPlatformRecord
    base->unk58.data = nullptr;
    *(unsigned int*)&base->unk58.size = 0;
    base->unk70.data = nullptr;
    *(unsigned int*)&base->unk70.size = 0;
    BSPlatform_BSBNETFile_download_Clear(base);  // BSPlatform::BSBNETFile::SetRequestStrings
    return self;
}

// sub_141292e50  name: BSPlatform::BSBNETFile::download::Clear  // src: GUESS (confidence: high) (sets the strings to empty, clears contentId and version; run by constructor and destructors, its extra arguments are unused)
// Resets three string-like fields of a1 (ptr/len/flag blocks at +0x8, +0x58, +0x70) and re-inits sub-objects at +0x18/+0x40.
void BSPlatform__BSBNETFile__download::Clear(bool flag /* src: GUESS (low) */, char* src /* src: GUESS (low) */, unsigned long long srcCount /* src: GUESS (low) */) {
    SKD_FN(141292e50);
    unsigned len = 0;  // src: GUESS (low) (0xFFFFFFFF on allocation failure)
    char* oldBuf = this->fileName.data;  // src: GUESS (medium)
    unsigned short cap = this->fileName.capacity;  // src: GUESS (medium)
    char* buf = oldBuf;  // src: GUESS (low)
    char* newBuf = oldBuf;  // src: GUESS (low)
    int ok = 1;  // src: GUESS (low)
    if (!cap) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newBuf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, 0);
        this->fileName.data = newBuf;
        cap = newBuf != 0;
        this->fileName.capacity = (unsigned char)cap;
        flag = newBuf != 0;
        buf = newBuf;
        if (!newBuf) len = 0xFFFFFFFF;
    }
    unsigned short shortLen = 0xFFFF;  // src: GUESS (low)
    if (buf) {
        if (!cap) {
            this->fileName.size = 0;
            goto L18;
        }
        srcCount = len;
        bool isSame = buf == str_Empty_19;  // src: GUESS (low)
        if (buf > str_Empty_19) {
            if (buf <= str_Empty_19 + len) {
                crt_memmove_s_0c1d0(buf, cap, str_Empty_19, len);
                goto L14;
            }
            isSame = buf == str_Empty_19;
        }
        if (!isSame) crt_memcpy_s_96c70(buf, cap, str_Empty_19, len);
        goto L14;
    }
    goto L23;
L14:
    *(unsigned char*)(len + this->fileName.data) = 0;
    {
        unsigned short len16 = 0xFFFF;  // src: GUESS (low)
        if (len <= 0xFFFF) len16 = len;
        this->fileName.size = len16;
    }
    newBuf = this->fileName.data;
L18:
    if (oldBuf != newBuf && oldBuf) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldBuf, 0);
    }
L23:
    BSPlatform_ContentId_Clear((char*)&this->contentId[0], flag, (long long)src, srcCount);
    sub_140ce80e0(&this->unk40[0]);

    unsigned len2 = 0;  // src: GUESS (low)
    char* oldBuf2 = this->unk58.data;  // src: GUESS (medium)
    unsigned short cap2 = this->unk58.capacity;  // src: GUESS (medium)
    char* buf2 = oldBuf2;  // src: GUESS (low)
    char* newBuf2 = oldBuf2;  // src: GUESS (low)
    if (!cap2) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newBuf2 = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, 0);
        this->unk58.data = newBuf2;
        cap2 = newBuf2 != 0;
        this->unk58.capacity = cap2;
        buf2 = newBuf2;
        if (!newBuf2) len2 = 0xFFFFFFFF;
    }
    if (buf2) {
        if (!cap2) {
            this->unk58.size = 0;
            goto L40;
        }
        bool isSame2 = buf2 == str_Empty_19;  // src: GUESS (low)
        if (buf2 > str_Empty_19) {
            if (buf2 <= str_Empty_19 + len2) {
                crt_memmove_s_0c1d0(buf2, cap2, str_Empty_19, len2);
                goto L36;
            }
            isSame2 = buf2 == str_Empty_19;
        }
        if (!isSame2) crt_memcpy_s_96c70(buf2, cap2, str_Empty_19, len2);
        goto L36;
    }
    goto L45;
L36:
    *(unsigned char*)(len2 + this->unk58.data) = 0;
    {
        unsigned short len16b = 0xFFFF;  // src: GUESS (low)
        if (len2 <= 0xFFFF) len16b = len2;
        this->unk58.size = len16b;
    }
    newBuf2 = this->unk58.data;
L40:
    if (oldBuf2 != newBuf2 && oldBuf2) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldBuf2, 0);
    }
L45:
    this->fileSize = 0;
    unsigned len3 = 0;  // src: GUESS (low)
    char* oldBuf3 = this->unk70.data;  // src: GUESS (medium)
    unsigned short cap3 = this->unk70.capacity;  // src: GUESS (medium)
    char* buf3 = oldBuf3;  // src: GUESS (low)
    char* newBuf3 = oldBuf3;  // src: GUESS (low)
    if (!cap3) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newBuf3 = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, 0);
        this->unk70.data = newBuf3;
        cap3 = newBuf3 != 0;
        this->unk70.capacity = cap3;
        if (!newBuf3) ok = 0;
        buf3 = newBuf3;
        if (!ok) len3 = 0xFFFFFFFF;
    }
    if (buf3) {
        if (!cap3) {
            this->unk70.size = 0;
            goto L64;
        }
        bool isSame3 = buf3 == str_Empty_19;  // src: GUESS (low)
        if (buf3 > str_Empty_19) {
            if (buf3 <= str_Empty_19 + len3) {
                crt_memmove_s_0c1d0(buf3, cap3, str_Empty_19, len3);
                goto L60;
            }
            isSame3 = buf3 == str_Empty_19;
        }
        if (!isSame3) crt_memcpy_s_96c70(buf3, cap3, str_Empty_19, len3);
        goto L60;
    }
    return;
L60:
    *(unsigned char*)(len3 + this->unk70.data) = 0;
    if (len3 <= 0xFFFF) shortLen = len3;
    this->unk70.size = shortLen;
    newBuf3 = this->unk70.data;
L64:
    if (oldBuf3 != newBuf3 && oldBuf3) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldBuf3, 0);
    }
}

// sub_141294530  name: BSPlatform::BSBNETFile::download::download  // src: EXE (RTTI BSPlatform::BSBNETFile::download; constructor slot 0 of vtbl_141ad3d28)
// BSPlatform::BSBNETFile::download ctor/scalar-deleting body (sub_141294530)
BSPlatform__BSBNETFile__download* BSPlatform__BSBNETFile__download::download_141294530(bool shouldFree /* src: GUESS (medium) */, void* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */) {
    SKD_FN(141294530);
    void** self /* src: GUESS (high) */ = (void**)this;
    bool freeSelf = shouldFree;  // copy kept so the flag is read once before the sub-object teardown (src: GUESS (low))
    try {
        *self = BSPlatform_BSBNETFile_download_vftable;  // install the BSBNETFile vtable
        ((void (*)(void** self, bool a2, void* a3, void* a4))BSPlatform_BSBNETFile_download_Clear)(self, shouldFree, arg3, arg4);  // SetRequestStrings (known name)
        FreeBlockAndNull(self + 0xE);  // FreeBlockAndNull on sub-object
        FreeBlockAndNull(self + 0xB);  // FreeBlockAndNull on sub-object
        FreeBlockAndNull_Member08(self + 8);
        BSPlatform_ContentId_dtor(self + 3);
        FreeBlockAndNull(self + 1);  // FreeBlockAndNull on sub-object
        if (freeSelf)
            operator_delete_sized(self, 0x80);
        return (BSPlatform__BSBNETFile__download*)self;
    } catch (...) {
        throw;
    }
}
