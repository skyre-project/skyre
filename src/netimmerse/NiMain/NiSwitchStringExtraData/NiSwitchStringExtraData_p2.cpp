// NiSwitchStringExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSwitchStringExtraData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiSwitchStringExtraData.cpp.
#include "types/NiExtraData.h"
#include "types/NiSwitchStringExtraData.h"
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "types/NiCloningProcess.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, NiExtraData* dst, NiCloningProcess* cloningProcess);  // 140ef9840
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" __declspec(dllimport) int strcpy_s(char* d, unsigned long long n, const char* s);
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" char DAT_141a4e950[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250: src: GUESS (low)
namespace {
struct TagScope {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope(int* s) : slot(s), old(*s) { *s = 0x3E; }  // src: GUESS (medium)
    ~TagScope() { *slot = old; }
};
}

// sub_140f16820  name: NiSwitchStringExtraData::CopyMembers  // src: GAMEBRYO_SRC (CoreLibs/NiMain/NiSwitchStringExtraData.cpp)
// NiSwitchStringExtraData::CopyMembers
void NiSwitchStringExtraData::CopyMembers(NiSwitchStringExtraData* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f16820);
    NiExtraData_CopyMembers(this, pDest, kCloning);
    if (this->ppcValue != nullptr && this->size != 0) {
        pDest->size = this->size;
        int32_t idx = this->index;  // src: GUESS (medium)
        // An out-of-range index resets to -1 (no selection).
        if (idx <= -1 || idx >= (int32_t)this->size) {
            idx = -1;
        }
        pDest->index = idx;
        pDest->ppcValue = (char**)crt_NiMalloc(8LL * this->size);
        for (uint32_t i = 0; i < this->size; ++i) {  // src: GUESS (high)
            const char* str = ((const char**)this->ppcValue)[i];  // src: GUESS (medium)
            if (str) {
                size_t len = strlen(str) + 1;  // src: GUESS (medium)
                ((char**)pDest->ppcValue)[i] = (char*)crt_NiMalloc(len);
                strcpy_s(((char**)pDest->ppcValue)[i], len, ((const char**)this->ppcValue)[i]);
            } else {
                ((char**)pDest->ppcValue)[i] = nullptr;
            }
        }
    } else {
        pDest->ppcValue = nullptr;
        pDest->size = 0;
    }
}

// sub_140f16dd0  name: NiSwitchStringExtraData::SetValue  // src: FO4_PDB (NiSwitchStringExtraData::SetValue, Diaphora partial match (Local affinity, ratio 0.839), agrees with candidate rank 1)
// sub_140f16dd0: free old string array in record, then rebuild it as deep copies of a3[0..a2) (or clear it).
long long NiSwitchStringExtraData::SetValue(unsigned int auiSize /* name src: FO4_PDB */, char* appcValue /* name src: FO4_PDB */, int index /* src: GUESS (medium) */) {
    SKD_FN(140f16dd0);
    unsigned long long count64 = auiSize;  // src: GUESS (medium)
    unsigned int i;  // src: GUESS (high)
    long long retval = 0;  // src: GUESS (medium)
    u64 remaining;  // src: GUESS (medium)
    unsigned long long byteOffset;  // src: GUESS (medium)
    char* str;  // src: GUESS (medium)
    unsigned long long len;  // src: GUESS (medium)

    // free the existing string array and each string in it (uses the old size)
    for (i = 0; i < this->size; ++i)
        crt_NiFree(((char**)this->ppcValue)[i]);
    crt_NiFree((char*)this->ppcValue);

    if (appcValue && auiSize) {
        this->size = auiSize;
        if (index <= -1 || index >= (int)auiSize)
            index = -1;
        this->index = index;
        remaining = count64;
        // allocate an 8-byte slot per entry
        *(char**)&this->ppcValue = (char*)crt_NiMalloc(8 * count64);
        byteOffset = 0;
        do {
            str = *(char**)(appcValue + byteOffset);
            if (str) {
                // length of str including the terminator
                len = 0xFFFFFFFFFFFFFFFFull;
                while (str[len++ + 1] != 0);
                *(char**)((char*)this->ppcValue + byteOffset) =
                    (char*)crt_NiMalloc(len + 1);
                retval = strcpy_s(*(char**)((char*)this->ppcValue + byteOffset), len + 1,
                                  *(const char**)(appcValue + byteOffset));
            } else {
                retval = (long long)this->ppcValue;
                *(unsigned long long*)((char*)this->ppcValue + byteOffset) = 0;
            }
            byteOffset += 8;
            --remaining;
        } while (remaining);
    } else {
        this->size = 0;
        this->ppcValue = nullptr;
        this->index = -1;
    }
    return retval;  // src: GUESS (low)
}

// sub_140f16ef0  name: NiSwitchStringExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x30-byte object, stores vtable)
// sub_140f16ef0: TLS-tagged allocate+construct of a 0x30-byte NiSwitchStringExtraData-style object; returns it or null.
// static
NiSwitchStringExtraData* NiSwitchStringExtraData::Create_140f16ef0() {
    SKD_FN(140f16ef0);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope g((int*)&tls->memContext);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiSwitchStringExtraData* object = (NiSwitchStringExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30u, 0, 0);  // src: GUESS (medium)
    if (object) {
        object->Construct_140ef9a70();  // src: GUESS (low)
        (*(void**)object) = NiSwitchStringExtraData_vftable;
        object->ppcValue = 0;
        object->size = 0;
        object->index = -1;
        return object;  // src: GUESS (low)
    }
    return nullptr;
}
