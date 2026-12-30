// NiSkinData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSkinData.h
#include "types/NiSkinPartition.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiStream.h"
#include "types/NiSkinData.h"
#include <string.h>
#include "types/NiObject.h"
#include <intrin.h>
#include <windows.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include <stddef.h>
#include <emmintrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_140f0ebc0_boneData: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140f0ebc0_boneData {
    unsigned char _pad_0[0x48];
    void* boneVertData;  // 48  src: GUESS (medium)
};
}

namespace {
// Struct_140f0d710_bone_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f0d710_bone_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f0d710_bone_2) == 0x18, "Struct_140f0d710_bone_2 layout");
}

namespace {
// Struct_140f0db80_weight: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f0db80_weight {
    unsigned char _pad_0[0x4];
    unsigned char weight[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f0db80_weight) == 0x8, "Struct_140f0db80_weight layout");
}

namespace {
// Struct_140f0d710_boneData_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f0d710_boneData_el {
    unsigned char skinToBone[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x50];
};
static_assert(sizeof(Struct_140f0d710_boneData_el) == 0x58, "Struct_140f0d710_boneData_el layout");
}

namespace {
// Struct_140f0d710_bone: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f0d710_bone {
    unsigned char _pad_0[0x20];
    unsigned int rotZz;                 // 20  src: GUESS (medium)
    float translateX;                        // 24  src: GUESS (medium)
    float translateY;                        // 28  src: GUESS (medium)
    unsigned int translateZ;                 // 2C  src: GUESS (low)
    unsigned int scale;                 // 30  src: GUESS (medium)
    float boundX;                        // 34  src: GUESS (medium)
    float boundY;                        // 38  src: GUESS (medium)
    float boundZ;                        // 3C  src: GUESS (medium)
    unsigned int boundRadius;                 // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    unsigned long long weights;           // 48  src: GUESS (low)
    unsigned short numVerts;               // 50  src: GUESS (low)
    unsigned char _pad_52[0x6];
};
static_assert(sizeof(Struct_140f0d710_bone) == 0x58, "Struct_140f0d710_bone layout");
}

namespace {
// Struct_140f0d710_DAT_14331c480: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f0d710_DAT_14331c480 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];  // +10
    unsigned int rotZz;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140f0d710_DAT_14331c480) == 0x24, "Struct_140f0d710_DAT_14331c480 layout");
}

namespace {
// Struct_140f0d710_vw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f0d710_vw {
    unsigned char _pad_0[0x4];
    unsigned int weight;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f0d710_vw) == 0x8, "Struct_140f0d710_vw layout");
}

namespace {
// Struct_140f0db80_boneData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f0db80_boneData {
    unsigned char _pad_0[0x48];
    long long vertexWeights;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f0db80_boneData) == 0x50, "Struct_140f0db80_boneData layout");
}

// Opaque_140f09cb0_boneData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f09cb0_boneData;

// Opaque_140f0ebc0_boneRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f0ebc0_boneRef;

namespace {
// Struct_140f0db80_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f0db80_entry {
    unsigned char _pad_0[0x34];
    unsigned char bound[0x14];          // 34  src: GUESS (medium)
    void* weights;                        // 48  src: GUESS (low)
    unsigned short vertexCount;               // 50  src: GUESS (medium)
    unsigned char _pad_52[0x6];
};
static_assert(sizeof(Struct_140f0db80_entry) == 0x58, "Struct_140f0db80_entry layout");
}

namespace {
// Struct_140f0dd70_selfBone: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f0dd70_selfBone {
    unsigned char _pad_0[0x34];
    float boundX;                        // 34  src: GUESS (medium)
    float boundY;                        // 38  src: GUESS (medium)
    float boundZ;                        // 3C  src: GUESS (medium)
    float boundRadius;                        // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* vertexWeights;                        // 48  src: GUESS (medium)
    unsigned short keyCount;               // 50  src: GUESS (low)
    unsigned char _pad_52[0x6];
};
static_assert(sizeof(Struct_140f0dd70_selfBone) == 0x58, "Struct_140f0dd70_selfBone layout");
}
// sub_140f0d710: NiSkinData::LoadBinary(NiStream* a2)  [this = a1]
// Stream layout read (binary stream object = *(a2+0x298); its +0x10 is a read fn: Read(strm, dst, bytes, &info, 1);
// the byte count is added to strm+8):
//   NiObject base (nullsub sub_140edc790)
//   +0x18  NiTransform skin transform (sub_140ef5d50, 0x34 bytes)
//   +0x58  u32 numBones
//   +0x50  BoneData[numBones] (0x58 each, allocated + default-constructed here), then
//   u8   hasVertexWeights
//   (stream version < 0x0b && no load error && numBones && file != "Meshes\Creatures\Rat\mange.NIF":
//    flag the stream (sub_140ee4810(strm,3)) and report "... contains old skin info and needs to be re-exported.")
//   per bone E:  sub_140ef5d50(E)  skin transform (E+0x00..0x33) (src: GUESS (low))
//                sub_140eff4a0(E+0x34)  bounding sphere (center E+0x34, radius E+0x40)
//                u16  E+0x50 = numVertices
//                if hasVertexWeights: E+0x48 = new VertexWeight[numVertices] (8 bytes: u16 index @0, f32 weight @4),
//                  each read as u16 index then f32 weight; else E+0x48 = 0.
typedef int (*StreamReadFn)(void*, void*, int, void*, int);
extern "C" void NiObject_LoadBinary(void* self, void* strm);  // 140edc790
extern "C" void NiTransform_LoadBinary_f5d50(void* dst, NiStream* strm);  // 140ef5d50
extern "C" void NiBound_LoadBinary(void* dst, NiStream* strm);  // 140eff4a0
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void NiStream_SetLastError(void* strm, int v);  // 140ee4810
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int NiStricmp(const char* a, const char* b);  // 140eacd90
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_14331c480[];
extern "C" void (*DAT_1420d91c0)(const char* msg, const char* title);
namespace {
__forceinline void* Alloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}
__forceinline void ReadN(char* strm, void* dst, int n, unsigned long long* info) {
    NiBinaryStream* s = (NiBinaryStream*)((NiStream*)strm)->iStr;
    *(int*)info = n;
    s->_absoluteCurrentPos += (*(StreamReadFn*)&s->_readFn)(s, dst, n, info, 1);
}
}
extern "C" unsigned char NiObject_RegisterStreamables(NiObject*, NiStream*);  // 140edc7b0
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" void NiTransform_SaveBinary(void* self, NiStream* ctx);  // 140ef5dc0
extern "C" void NiBound_SaveBinary(void* self, NiStream* ctx);  // 140eff500
namespace {
__forceinline int SerCall(char* obj, void* p, int n, int* tag) {
    return ((int (*)(void*, void*, int, int*, int))(*(void**)(obj + 0x18)))(obj, p, n, tag, 1);
}
}
extern "C" bool NiTransform_IsDifferent(void* lhs, void* rhs);  // 140ef5bc0
extern "C" char DAT_141a4c3f0[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c
namespace {
// Struct_140f0e240_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f0e240_self {
    unsigned char _pad_0[0x58];
    unsigned int bones;  // 58  src: GUESS (low) (field of NiSkinData)
};
static_assert(sizeof(Struct_140f0e240_self) == 0x5C, "Struct_140f0e240_self layout");
}
// Opaque_140f0e240_boneBuffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f0e240_boneBuffer;
// Opaque_140f0e720_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f0e720_ptr;
namespace {
}
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);
extern "C" char DAT_14331da20[];
extern "C" char DAT_14331c470[];
extern "C" char str_141a4b770[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct MemoryManager;
struct NiObject;
extern "C" char vtbl_141a4c3f0[];
extern "C" NiObject* NiObject_ctor(NiObject*) throw(...);
extern "C" float DAT_1420ced98[4];
extern "C" float DAT_1420ceda8[4];
extern "C" unsigned DAT_1420cedb8;
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct Obj {
    void* vt;                           // +0x00
    char base[0x08];                    // +0x08
    unsigned long long f10;             // +0x10
    float rot[9];                       // +0x18
    float trans[3];                     // +0x3C
    float scale;                        // +0x48
    char pad4c[4];
    unsigned long long f50;             // +0x50
    unsigned f58;                       // +0x58
    char pad5c[4];
    static void* operator new(size_t n) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    Obj() {
        NiObject_ctor((NiObject*)this);
        vt = vtbl_141a4c3f0;
        f10 = 0;
        *(unsigned long long*)&trans[0] = 0;
        *(unsigned*)&trans[2] = 0;
        f50 = 0;
        f58 = 0;
        scale = 1.0f;
        _mm_storeu_ps(&rot[0], _mm_loadu_ps(NiMatrix3_IDENTITY));
        _mm_storeu_ps(&rot[4], _mm_loadu_ps(g_Sun_Update_float));
        *(unsigned*)&rot[8] = g_Sun_Update_float_2;
        trans[0] = NiPoint3_ZERO;
        trans[1] = g_HighProcessData_ctor_float;
        trans[2] = g_HighProcessData_ctor_float_2;
    }
};
}
extern "C" unsigned DAT_14369a278;
namespace {
// Sets a per-thread tag (0x40) for the lifetime of the scope and restores the old value on exit.
struct TagScope_140f0eab0 {
    unsigned* slot;
    unsigned old;
    TagScope_140f0eab0(char* base /* src: GUESS (medium) */) {
        slot = (unsigned*)(base + 0x768);
        old = *slot;
        *slot = 0x40;
    }
    ~TagScope_140f0eab0() {
        *slot = old;
    }
};
}

// sub_140f0d710  name: NiSkinData::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
void NiSkinData::LoadBinary(NiStream* strm /* src: GUESS (high) */) {
    SKD_FN(140f0d710);
    unsigned long long info;  // src: GUESS (low) stream read byte-count out-param
    char hasVertexWeights;  // src: GUESS (high) header comment name
    char errMsg[0x238];  // src: GUESS (medium) old-skin report buffer

    NiObject_LoadBinary(this, strm);
    NiTransform_LoadBinary_f5d50(&this->rootParentToSkin, strm);
    ReadN((char*)strm, &this->bones, 4, &info);

    u64 numBones = this->bones;  // src: GUESS (high) count read from +0x58
    info = numBones;
    char* boneArray = (char*)Alloc(numBones * 0x58);  // src: GUESS (high) BoneData[numBones]
    info = (unsigned long long)boneArray;
    if (boneArray) {
        for (Struct_140f0d710_bone* bone = (Struct_140f0d710_bone*)boneArray; numBones; --numBones, ++bone) {
            *(unsigned long long*)&bone->translateX = 0;
            bone->translateZ = 0;
            bone->boundX = NiPoint3_ZERO;
            bone->boundY = g_HighProcessData_ctor_float;
            bone->boundZ = g_HighProcessData_ctor_float_2;
            bone->boundRadius = 0;
            bone->weights = 0;
            bone->numVerts = 0;
            bone->scale = 0;
            memcpy(bone, g_TESObjectBOOK_Activate_vector, 16);
            memcpy(((Struct_140f0d710_bone_2*)bone)->unk10, (char*)&((Struct_140f0d710_DAT_14331c480*)g_TESObjectBOOK_Activate_vector)->unk10[0], 16);
            bone->rotZz = ((Struct_140f0d710_DAT_14331c480*)g_TESObjectBOOK_Activate_vector)->rotZz;
            bone->translateX = NiPoint3_ZERO;
            bone->translateY = g_HighProcessData_ctor_float;
            *(float*)&bone->translateZ = g_HighProcessData_ctor_float_2;
        }
    }
    this->boneData = (BoneData*)boneArray;

    ReadN((char*)strm, &hasVertexWeights, 1, &info);

    if (strm->nifMaxUserDefinedVersion < 0xb && strm->lastError == 0 && this->bones &&
        NiStricmp(strm->inputFilePath, "Meshes\\Creatures\\Rat\\mange.NIF")) {
        NiStream_SetLastError(strm, 3);
        if (strm->header.author[0])
            crt_sprintf_s_18990(errMsg, 0x200, "%s: %s contains old skin info and needs to be re-exported.", (char*)&strm->header.author[0], (char*)strm->inputFilePath);
        else
            crt_sprintf_s_18990(errMsg, 0x200, "%s contains old skin info and needs to be re-exported.", (char*)strm->inputFilePath);
        if (NiMessageBox_ms_pfnMessageBox)
            NiMessageBox_ms_pfnMessageBox(errMsg, "Old Version");
    }

    for (unsigned boneIdx = 0; boneIdx < this->bones; ++boneIdx) {
        Struct_140f0d710_bone* bone = (Struct_140f0d710_bone*)((Struct_140f0d710_boneData_el*)this->boneData)[(unsigned long long)boneIdx].skinToBone;  // src: GUESS (low)
        NiTransform_LoadBinary_f5d50(bone, strm);  // src: GUESS (low)
        NiBound_LoadBinary(&bone->boundX, strm);  // src: GUESS (low)
        ReadN((char*)strm, &bone->numVerts, 2, &info);
        if (hasVertexWeights) {
            unsigned long long numVerts = bone->numVerts;  // src: GUESS (high) numVertices at E+0x50
            info = numVerts;
            char* weights = (char*)Alloc(numVerts * 8);  // src: GUESS (high) VertexWeight[numVertices]
            info = (unsigned long long)weights;
            if (weights) {
                for (Struct_140f0d710_vw* vw = (Struct_140f0d710_vw*)weights; numVerts; --numVerts, ++vw) {
                    *(unsigned short*)vw = 0;
                    vw->weight = 0;
                }
            }
            *(char**)&bone->weights = weights;
            for (unsigned wIdx = 0; wIdx < bone->numVerts; ++wIdx) {
                Struct_140f0d710_vw* vw = &((Struct_140f0d710_vw*)bone->weights)[(unsigned long long)wIdx];  // src: GUESS (low)
                ReadN((char*)strm, vw, 2, &info);
                ReadN((char*)strm, &vw->weight, 4, &info);
            }
        } else {
            bone->weights = 0;
        }
    }
}

// sub_140f0db60  name: NiSkinData::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140f0db60 -- NiSkinData::RegisterStreamables: base registration result, normalised to bool.
bool NiSkinData::RegisterStreamables(NiStream* stream) {
    SKD_FN(140f0db60);
    return NiObject_RegisterStreamables(this, stream) != 0;
}

// sub_140f0db80  name: NiSkinData::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140f0db80: serialize a1's header, then per-entry records (0x58 stride) through archive a2+0x2a0.
long long NiSkinData::SaveBinary_140f0db80(NiStream* stream) {
    SKD_FN(140f0db80);
    NiSkinData* self = this;  // src: GUESS (high)
    long long result;  // src: GUESS (medium)
    NiObject_SaveBinary();
    NiTransform_SaveBinary(&self->rootParentToSkin, stream);
    NiBinaryStream* archive = stream->oStr;  // src: GUESS (medium)
    unsigned int* boneCount = &this->bones;  // src: GUESS (medium)
    int tag = 4;  // src: GUESS (low)
    int bytesHeader = SerCall((char*)archive, &self->bones, 4, &tag);  // src: GUESS (medium)
    tag = 1;
    *(int*)&archive->_absoluteCurrentPos += bytesHeader;
    NiBinaryStream* archive2 = stream->oStr;  // src: GUESS (medium)
    bool hasWeights = ((Struct_140f0db80_boneData*)self->boneData)->vertexWeights != 0;  // src: GUESS (low)
    int bytesFlag = SerCall((char*)archive2, &hasWeights, 1, &tag);  // src: GUESS (medium)
    result = bytesFlag;
    *(int*)&archive2->_absoluteCurrentPos += bytesFlag;
    unsigned int boneIndex = 0;  // src: GUESS (medium)
    if (this->bones) {
        do {
            Struct_140f0db80_entry* entry = &((Struct_140f0db80_entry*)self->boneData)[boneIndex];  // src: GUESS (medium)
            NiTransform_SaveBinary(entry, stream);
            NiBound_SaveBinary(&entry->bound, stream);
            NiBinaryStream* archive3 = stream->oStr;  // src: GUESS (medium)
            tag = 2;
            int bytesEntry = SerCall((char*)archive3, &entry->vertexCount, 2, &tag);  // src: GUESS (medium)
            result = bytesEntry;
            *(int*)&archive3->_absoluteCurrentPos += bytesEntry;
            if (hasWeights) {
                unsigned int j = 0;  // src: GUESS (medium)
                if (entry->vertexCount) {
                    do {
                        char* weights = (char*)entry->weights;  // src: GUESS (medium)
                        NiBinaryStream* archive4 = stream->oStr;  // src: GUESS (medium)
                        tag = 2;
                        Struct_140f0db80_weight* weight = (Struct_140f0db80_weight*)(weights + 8LL * j);  // src: GUESS (medium)
                        int bytesIndex = SerCall((char*)archive4, weight, 2, &tag);  // src: GUESS (low)
                        tag = 4;
                        *(int*)&archive4->_absoluteCurrentPos += bytesIndex;
                        NiBinaryStream* archive5 = stream->oStr;  // src: GUESS (medium)
                        int bytesWeight = SerCall((char*)archive5, &weight->weight, 4, &tag);  // src: GUESS (low)
                        *(int*)&archive5->_absoluteCurrentPos += bytesWeight;
                        ++j;
                        result = entry->vertexCount;
                    } while (j < (unsigned int)result);
                    self = this;
                }
            }
            ++boneIndex;
        } while (boneIndex < *boneCount);
    }
    return result;
}

// sub_140f0dd70  name: NiSkinData::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140f0dd70: compares two records (header, float/word fields, and a 0x58-byte element array); returns true if equal.
bool NiSkinData::IsEqual(NiObject* object) {
    SKD_FN(140f0dd70);
    if (this->NiObject::IsEqual(object) && !NiTransform_IsDifferent(&this->rootParentToSkin, &((NiSkinData*)object)->rootParentToSkin)) {
        int boneCount = this->bones;  // src: GUESS (medium) element count of this
        if (boneCount == (int)((NiSkinData*)object)->bones) {
            unsigned int boneIndex = 0;  // src: GUESS (high) loop index over bone elements
            if (!boneCount)
                return 1;
            while (1) {
                long long byteOffset = 0x58LL * boneIndex;  // src: GUESS (high) element stride offset
                Struct_140f0dd70_selfBone* objBone = (Struct_140f0dd70_selfBone*)((char*)((NiSkinData*)object)->boneData + byteOffset);  // src: GUESS (medium) element of object
                Struct_140f0dd70_selfBone* selfBone = (Struct_140f0dd70_selfBone*)((char*)this->boneData + byteOffset);  // src: GUESS (medium) element of this
                if (NiTransform_IsDifferent(selfBone, objBone))
                    break;
                if (objBone->boundX != selfBone->boundX)
                    break;
                if (objBone->boundY != selfBone->boundY)
                    break;
                if (objBone->boundZ != selfBone->boundZ)
                    break;
                if (objBone->boundRadius != selfBone->boundRadius)
                    break;
                unsigned short keyCount = selfBone->keyCount;  // src: GUESS (low) sub-array count
                if (keyCount != objBone->keyCount)
                    break;
                unsigned int keyIndex = 0;  // src: GUESS (medium) loop index over sub-array
                if (keyCount) {
                    char* selfKeys = (char*)selfBone->vertexWeights;  // src: GUESS (low) sub-array of this
                    char* objKeys = (char*)objBone->vertexWeights;  // src: GUESS (low) sub-array of object
                    while (*(unsigned short*)(selfKeys + 8 * keyIndex) == *(unsigned short*)(objKeys + 8 * keyIndex) &&
                           *(float*)(objKeys + 8 * keyIndex + 4) == *(float*)(selfKeys + 8 * keyIndex + 4)) {
                        keyIndex = keyIndex + 1;
                        if (keyIndex >= keyCount)
                            goto LABEL_16;
                    }
                    return 0;
                }
            LABEL_16:
                if (++boneIndex >= this->bones)
                    return 1;
            }
        }
    }
    return 0;
}

// sub_140f0ebc0  name: NiSkinData::~NiSkinData  // src: COMMONLIB (vtable slot 0x0: ~NiSkinData() override)
// NiSkinData destructor: clears per-bone refs, releases the root ref, restores base vtable, optional delete.
NiSkinData* NiSkinData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f0ebc0);
    (*(void**)this) = NiSkinData_vftable;
    if (this->boneData) {
        // Free each per-bone ref held in the entry array at +0x50.
        for (unsigned int index = 0; index < this->bones; ++index) {  // src: GUESS (high)
            size_t entryOffset = (size_t)index * 0x58;  // src: GUESS (medium)
            Opaque_140f0ebc0_boneRef* boneRef = (Opaque_140f0ebc0_boneRef*)((Struct_140f0ebc0_boneData*)((char*)this->boneData + entryOffset))->boneVertData;  // src: GUESS (low)
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate(boneRef, false);
            ((Struct_140f0ebc0_boneData*)((char*)this->boneData + entryOffset))->boneVertData = 0;
        }
    }
    Opaque_140f09cb0_boneData* boneArray = (Opaque_140f09cb0_boneData*)this->boneData;  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(boneArray, false);
    volatile NiSkinPartition* rootRef = this->skinPartition;  // src: GUESS (medium)
    // Release the refcounted root; the last release goes through vtable slot 1.
    if (rootRef && _InterlockedExchangeAdd((volatile long*)&rootRef->_refCount, -1) == 1)
        ((NiRefObject*)rootRef)->DeleteThis();
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if (flags & 1)
        operator_delete_sized((char*)this, 0x60);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140f0e240  name: NiSkinData::~NiSkinData  // src: EXE (RTTI NiSkinData; destructor stores vtbl_141a4c3f0)
void** NiSkinData::Destruct_140f0e240() {
    SKD_FN(140f0e240);
    MemoryManager* self /* src: GUESS (high) */ = (MemoryManager*)this;
    *(void**)self = NiSkinData_vftable;
    if (*(void**)((char*)self + offsetof(MemoryManager, heapsByContext[7]))) {
        // per-bone entries are 0x58 bytes; each holds a buffer pointer at +0x48
        for (unsigned index = 0; index < ((Struct_140f0e240_self*)self)->bones; ++index) {  // src: GUESS (high)
            s64 entryOffset = 0x58LL * index;  // src: GUESS (medium)
            Opaque_140f0e240_boneBuffer* boneBuffer = (Opaque_140f0e240_boneBuffer*)*(void**)(((char*)self->heapsByContext[7]) + entryOffset + 0x48);  // src: GUESS (medium)
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate(boneBuffer, 0);
            *(void**)(((char*)self->heapsByContext[7]) + entryOffset + 0x48) = 0;
        }
    }
    void* buffer = self->heapsByContext[7];  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(buffer, 0);
    NiRefObject* refCounted = (NiRefObject*)self->allowOtherContextAllocs;  // src: GUESS (medium)
    // drop one reference; the last owner releases through vtbl slot 8
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
        refCounted->DeleteThis();
    *(void**)self = NiRefObject_vftable;
    _InterlockedDecrement((volatile long*)&(*(int*)&NiRefObject_ms_uiObjects));
    return (void**)NiRefObject_vftable;
}

// sub_140f0e720  name: NiSkinData::FreeBoneVertData  // src: FO4_PDB (?FreeBoneVertData@NiSkinData@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 6.5)
// sub_140f0e720: for each 0x58-byte entry in a1->+0x50 (count a1->+0x58), release +0x48 via MM and null it.
void NiSkinData::FreeBoneVertData() {
    SKD_FN(140f0e720);
    try {
        if (this->boneData) {
            unsigned index = 0;  // src: GUESS (medium)
            if (index < this->bones) {
                do {
                    u64 entryOffset = (uint64_t)index * 0x58;  // src: GUESS (medium) [retyped entryOffset -> u64: GUESS (confidence: low), read off the code]
                    Opaque_140f0e720_ptr* ptr = (Opaque_140f0e720_ptr*)*(void**)((char*)this->boneData + entryOffset + 0x48);  // src: GUESS (medium)
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    // Release the entry's block through the memory manager (MemoryManager::Deallocate).
                    MemoryManager_Instance_cbuffer.Deallocate(ptr, false);
                    *(void**)((char*)this->boneData + entryOffset + 0x48) = 0;
                    ++index;
                } while (index < this->bones);
            }
        }
    } catch (...) {
        throw;
    }
}

// sub_1400e5540  name: NiSkinData::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds the NiRTTI for NiSkinData via NiRTTI ctor, returns it)
// sub_1400e5540 -- static initialiser (.CRT$XCU): constructs the NiRTTI object for NiSkinData
// ({name, parent} at DAT_14331da20) with name string str_141a4b770 and parent RTTI DAT_14331c470.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
// static
void* NiSkinData::InitRTTI() {
    SKD_FN(1400e5540);
    return NiRTTI_ctor(NiSkinData_ms_RTTI, str_NiSkinData, NiObject_ms_RTTI);
}

// sub_140f0dea0  name: NiSkinData::Create  // src: GUESS (confidence: medium) (allocates 0x60-byte object under tag 0x40, sets NiSkinData vtable, identity rotation, scale 1.0, ret)
// sub_140f0dea0 -- create function for NiSkinData: under allocation-tag scope 0x40 allocate 0x60
// bytes, run the NiObject base ctor, set the NiSkinData vtable and initialise the skin transform:
// rotation = identity 3x3 (+0x18, 9 floats from the constant at 1420ced98), translation (+0x3C)
// from the zero vector constant at 14331c458, scale (+0x48) = 1.0, bone data ptr (+0x50) = 0,
// bone count (+0x58) = 0, and +0x10 = 0. Returns null when the allocation fails.
// static
void* NiSkinData::Create() {
    SKD_FN(140f0dea0);
    TagScope t(0x40);
    return new Obj;
}

// sub_140f0eab0  name: NiSkinData::Create  // src: GUESS (confidence: medium) (allocates 0x60 bytes via MemoryManager, runs constructor, sets vtable and default floats, returns nu)
// sub_140f0eab0: allocate and construct a NiSkinData object (0x60 bytes) under the TLS tag scope; returns null on alloc failure.
// static
NiSkinData* NiSkinData::Create_140f0eab0() {
    SKD_FN(140f0eab0);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
    ModuleTlsBlock** tlsTable = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS block table
    char* threadCtx = (char*)tlsTable[tlsIndex];  // src: GUESS (medium) per-thread context
    TagScope_140f0eab0 tagScope(threadCtx);  // src: GUESS (medium) RAII tag guard
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiSkinData* skinData = (NiSkinData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (high) NiSkinData instance
    if (skinData) {
        NiObject_ctor(skinData);  // src: GUESS (low)
        *(void**)skinData = NiSkinData_vftable;
        skinData->skinPartition = 0;
        *(unsigned long long*)&skinData->rootParentToSkin.translate.x = 0;
        *(unsigned int*)&skinData->rootParentToSkin.translate.z = 0;
        skinData->boneData = 0;
        skinData->bones = 0;
        skinData->rootParentToSkin.scale = 1.0f;
        _mm_storeu_ps((float*)&skinData->rootParentToSkin, _mm_loadu_ps((float*)((char*)NiMatrix3_IDENTITY)));
        _mm_storeu_ps(&skinData->rootParentToSkin.rotate.entry[1][1], _mm_loadu_ps((float*)((char*)g_Sun_Update_float)));
        *(unsigned int*)&skinData->rootParentToSkin.rotate.entry[2][2] = g_Sun_Update_float_2;
        skinData->rootParentToSkin.translate.x = NiPoint3_ZERO;
        skinData->rootParentToSkin.translate.y = g_HighProcessData_ctor_float;
        skinData->rootParentToSkin.translate.z = g_HighProcessData_ctor_float_2;
    } else {
        skinData = 0;
    }
    return skinData;  // src: GUESS (low)
}
