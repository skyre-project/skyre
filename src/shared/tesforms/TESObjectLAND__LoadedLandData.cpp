// TESObjectLAND__LoadedLandData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectLAND__LoadedLandData.h
#include "types/TESObjectLAND__LoadedLandData.h"
#include "types/BSTextureSet.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BGSTextureSet.h"
#include "types/TESForm.h"
#include <string.h>
#include <xmmintrin.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include <float.h>
#include "bs_spin_lock.h"
#include "types/Struct_1402b4ad0.h"

namespace {
// Struct_pDefTextureBLOCK_el_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_pDefTextureBLOCK_el_2 {
    float unk00;                        // 00
    float unk04;                        // 04
};
}
namespace {
// Struct_1402b3ce0_DAT_1431def00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402b3ce0_DAT_1431def00 {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_1402b3ce0_DAT_1431def00) == 0x38, "Struct_1402b3ce0_DAT_1431def00 layout");
}
namespace {
// Struct_1402b3ce0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402b3ce0_e {
    unsigned char _pad_0[0x4];
    float posY;                        // 04  src: GUESS (medium)
    unsigned int posZ;                 // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1402b3ce0_e) == 0xC, "Struct_1402b3ce0_e layout");
}
namespace {
// Struct_1402b3ce0_tex: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b3ce0_tex {
    unsigned char _pad_0[0x20];
    char* pDefTextTexSet;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1402b3ce0_tex) == 0x28, "Struct_1402b3ce0_tex layout");
}
namespace {
// Struct_1402b3ce0_info2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402b3ce0_info2 {
    unsigned char _pad_0[0x100];
    void* defaultObject;  // 100  src: GUESS (low)
    unsigned char _pad_108[0xAD4];
    unsigned char hasDefaultObject;  // BDC  src: GUESS (low)
    unsigned char _pad_BDD[0x3];
};
static_assert(sizeof(Struct_1402b3ce0_info2) == 0xBE0, "Struct_1402b3ce0_info2 layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" BGSTextureSet* BGSTextureSet_ctor(char* self);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
extern "C" void BGSTextureSet_SetBGSTextureFilename(char* self, int idx, void* v);
extern "C" void** TESLandTexture_ctor(void** self);
extern "C" TESForm* BGSDefaultObjectManager_func();
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_1431def00;
extern "C" char* DAT_1431def08;
extern "C" short* DAT_1431dee98;
extern "C" char* DAT_1431deee0;
extern "C" char* DAT_1431deee8;
extern "C" char* DAT_1431deef8;
extern "C" char* DAT_1431deef0;
extern "C" char* DAT_1431deea0[4];
extern "C" float DAT_1431deec0[4];
extern "C" float DAT_1431deed0[4];
extern "C" const char* DAT_14207b810;
extern "C" const char* DAT_14207b828;
extern "C" float DAT_14207b868;
extern "C" char DAT_14181fe60[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
__forceinline void* mmAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}
}
extern "C" clib::BSSpinLock DAT_1431def18;
extern "C" unsigned DAT_1431dee80;
extern "C" unsigned DAT_1431dee84;
extern "C" Struct_1402b4ad0** DAT_14207b800;
extern "C" void sub_1402b6120(Struct_1402b4ad0* record, int freeIt);
// its deleting destructor
namespace {
constexpr unsigned kMaxRecords = 37;
constexpr unsigned kCellDataTag = 0x6C;  // allocation tag
}
// namespace
// Puts the record into the state that the next cell expects and appends it to the pool.
static __forceinline void AddToPool(Struct_1402b4ad0* record) {
    ++g_TESObjectLAND_LoadedLandData_count;
    record->unk4890 = (*(long long*)&pDefText);
    record->unk4898 = (*(long long*)&pDefText);
    record->unk48A0 = (*(long long*)&pDefText);
    record->unk48A8 = (*(long long*)&pDefText);
    (float&)record->unk4888 = FLT_MAX;  // an empty range
    (float&)record->unk488C = -FLT_MAX;
    if (auto* object = (NiRefObject*)record->unk4880) {
        record->unk4880 = nullptr;
        if (_InterlockedDecrement((volatile long*)&object->_refCount) == 0)
            object->DeleteThis();
    }
    auto** next = (Struct_1402b4ad0**)&record->unk49C8;
    *g_TESObjectLAND_LoadedLandData_ptr = record;
    *next = nullptr;
    g_TESObjectLAND_LoadedLandData_ptr = next;
}

namespace {
// Struct_1402b3ce0_DAT_1431deee0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402b3ce0_DAT_1431deee0_el {
    unsigned char color[0x10];  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b3ce0_DAT_1431deee0_el) == 0x10, "Struct_1402b3ce0_DAT_1431deee0_el layout");
}

namespace {
// Struct_1402b3ce0_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402b3ce0_p {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1402b3ce0_p) == 0xC, "Struct_1402b3ce0_p layout");
}

// sub_1402b3ce0  name: TESObjectLAND::LoadedLandData::InitSDM  // src: LE_MAP (?InitSDM@LoadedLandData@TESObjectLAND@@SAXXZ, matched by unique string "Landscape?%s")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402b3ce0: one-time setup of the shared landscape (terrain) render data, under alloc tag 0x6c. No-op once
// DAT_1431def00 is set. Creates the two Landscape texture-set objects ("Landscape\%s" for the two strings
// DAT_14207b810 / DAT_14207b828), the land-texture object DAT_1431def00 (links the texture set and the shared
// data), the 16x16-quad triangle index list (0xC00 bytes, alternating diagonal), and the 17x17 vertex tables
// (positions, normals, colour flags, UV) plus four per-quadrant 17x17 vertex position tables.
// static
void TESObjectLAND__LoadedLandData::InitSDM() {
    SKD_FN(1402b3ce0);
    TagScope guard(0x6c);  // src: GUESS (medium) RAII restore of the alloc tag
    if (pDefText)
        return;

    char buf[0x104];  // src: GUESS (medium) scratch buffer for formatted paths
    void* mem = mmAlloc(0x130);  // src: GUESS (medium) allocation for the texture-set object
    pDefTextTexSet = mem ? (char*)BGSTextureSet_ctor((char*)mem) : 0;
    crt_sprintf_s_18990(buf, 0x104, "Landscape\\%s", sDefaultLandDiffuseTexture_Landscape);
    BGSTextureSet_SetBGSTextureFilename(pDefTextTexSet, 0, buf);
    crt_sprintf_s_18990(buf, 0x104, "Landscape\\%s", sDefaultLandNormalTexture_Landscape);
    BGSTextureSet_SetBGSTextureFilename(pDefTextTexSet, 1, buf);

    mem = mmAlloc(0x50);
    Struct_1402b3ce0_tex* tex = (Struct_1402b3ce0_tex*)(mem ? (char*)TESLandTexture_ctor((void**)mem) : 0);  // src: GUESS (low) land-texture object
    pDefText = (char*)tex;
    tex->pDefTextTexSet = pDefTextTexSet;
    TESForm* info = BGSDefaultObjectManager_func();  // src: GUESS (medium) game-data form, read for a flag
    if ((info->formFlags >> 3) & 1) {
        Struct_1402b3ce0_info2* info2 = (Struct_1402b3ce0_info2*)BGSDefaultObjectManager_func();  // src: GUESS (low) second game-data form
        char* texExtra = info2->hasDefaultObject ? (char*)info2->defaultObject : 0;  // src: GUESS (low) optional pointer copied into the land texture
        ((Struct_1402b3ce0_DAT_1431def00*)pDefText)->unk30 = texExtra;
    }
    NiRefObject* held = 0;  // src: GUESS (medium) refcounted object returned by the vcall
    BSTextureSet* texSet = (BSTextureSet*)&static_cast<BSTextureSet&>(*(BGSTextureSet*)pDefTextTexSet);  // src: GUESS (medium) embedded texture-set subobject
    texSet->SetTexture(0, (NiSourceTexture*)&held);
    if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
        held->DeleteThis();

    // triangle index list for the 16x16 quads of a 17-wide vertex grid
    pDefTriListBLOCK = (short*)mmAlloc(0xc00);
    {
        int idx = 0;  // src: GUESS (medium) write cursor into the index list
        unsigned short row = 0;  // src: GUESS (medium) quad row
        short base = 0x12;  // src: GUESS (medium) first vertex index of the current row
        for (;;) {
            short col = 0;  // src: GUESS (medium) quad column
            for (;;) {
                short lastIdx;  // src: GUESS (low) last index written for this quad
                short* tri = pDefTriListBLOCK;  // src: GUESS (medium) index list base
                if (((unsigned char)col ^ (unsigned char)row) & 1) {
                    short c = col + base;  // src: GUESS (low) top-right vertex
                    lastIdx = base - 1 + col;
                    tri[idx] = lastIdx;
                    tri[idx + 1] = c - 0x12;
                    short d = base - 0x11 + col;  // src: GUESS (low) bottom vertex
                    tri[idx + 2] = d;
                    tri[idx + 3] = d;
                    tri[idx + 4] = c;
                    idx += 5;
                } else {
                    short c = col + base;  // src: GUESS (low) top-right vertex
                    lastIdx = c;
                    tri[idx] = c;
                    tri[idx + 1] = c - 1;
                    short e = c - 0x12;  // src: GUESS (low) bottom vertex
                    tri[idx + 2] = e;
                    tri[idx + 3] = e;
                    tri[idx + 4] = c - 0x11;
                    idx += 5;
                }
                pDefTriListBLOCK[idx] = lastIdx;
                ++idx;
                if (++col >= 0x10)
                    break;
            }
            ++row;
            base = base + 0x11;
            if (base >= 0x122)
                break;
        }
    }

    float quadSize = fLandTextureTilingMult_Landscape;  // src: GUESS (low) terrain scale divisor, defaults to 16
    if (quadSize == 0.0f)
        quadSize = 16.0f;

    // 17x17 tables
    char* colorTable = (char*)mmAlloc(0x1210);  // src: GUESS (medium) 17x17 table, 16-byte entries
    if (colorTable) {
        long long* p = (long long*)colorTable;  // src: GUESS (medium) table write cursor
        for (int i = 0; i < 0x121; ++i) {  // src: GUESS (medium) vertex index
            p[0] = 0;
            *(long long*)&((Struct_1402b3ce0_p*)p)->unk08 = 0;
            p += 2;
        }
    }
    pDefColorBLOCK = colorTable;
    char* normalTable = (char*)mmAlloc(0xd8c);  // src: GUESS (medium) 17x17 table, 12-byte entries
    if (normalTable) {
        char* p = normalTable;  // src: GUESS (medium) table write cursor
        for (int i = 0; i < 0x121; ++i) {  // src: GUESS (medium) vertex index
            *(long long*)p = 0;
            ((Struct_1402b3ce0_p*)p)->unk08 = 0;
            p += 0xc;
        }
    }
    pDefNormalBLOCK = normalTable;
    pDefNormalSetBLOCK = (char*)mmAlloc(0x121);
    pDefTextureBLOCK = (char*)mmAlloc(0x908);

    float scale = 1.0f / (4.0f / quadSize);  // src: GUESS (medium) UV/position step per vertex
    long long n = 0;  // src: GUESS (medium) running vertex index
    for (short row = 0; row < 0x11; ++row) {  // src: GUESS (medium) vertex row
        for (short col = 0; col < 0x11; ++col) {  // src: GUESS (medium) vertex column
            memcpy(&((Struct_1402b3ce0_DAT_1431deee0_el*)pDefColorBLOCK)[n], kVec4_1_1_1_0, 16);
            *(long long*)&((unsigned(*)[3])pDefNormalBLOCK)[n] = 0;
            ((unsigned(*)[3])pDefNormalBLOCK)[n][2] = 0x3f800000;
            pDefNormalSetBLOCK[n] = 1;
            ((float(*)[2])pDefTextureBLOCK)[n][0] = (float)col * scale;
            ((Struct_pDefTextureBLOCK_el_2*)pDefTextureBLOCK)[n].unk04 = (float)row * scale;
            ++n;
        }
    }

    for (int i = 0; i < 4; ++i) {  // src: GUESS (medium) quadrant index
        g_TESObjectLAND_LoadedLandData_vector[i] = ((i % 2) << 11) - 0x800;
        g_TESObjectLAND_LoadedLandData_InitSDM_vector[i] = ((i / 2) << 11) - 0x800;
    }

    for (int q = 0; q < 4; ++q) {  // src: GUESS (medium) quadrant index
        char* tab = (char*)mmAlloc(0xd8c);  // src: GUESS (medium) per-quadrant 17x17 table
        if (tab) {
            char* p = tab;  // src: GUESS (medium) table write cursor
            for (int i = 0; i < 0x121; ++i) {  // src: GUESS (medium) vertex index
                *(long long*)p = 0;
                ((Struct_1402b3ce0_p*)p)->unk08 = 0;
                p += 0xc;
            }
        }
        g_TESObjectLAND_LoadedLandData_data[q] = tab;
        for (short row = 0; row < 0x11; ++row) {  // src: GUESS (medium) vertex row
            for (short col = 0; col < 0x11; ++col) {  // src: GUESS (medium) vertex column
                Struct_1402b3ce0_e* e = &((Struct_1402b3ce0_e(*)[17])g_TESObjectLAND_LoadedLandData_data[q])[row][col];  // src: GUESS (medium) vertex entry
                float y = (float)(row << 7) + g_TESObjectLAND_LoadedLandData_InitSDM_vector[q];  // src: GUESS (medium) world Y position
                *(float*)e = (float)(col << 7) + g_TESObjectLAND_LoadedLandData_vector[q];
                e->posY = y;
                e->posZ = 0xc5000000;
            }
        }
    }
}

// sub_1402b4ad0  name: TESObjectLAND::LoadedLandData::Release  // src: FO4_PDB (?Release@LoadedLandData@TESObjectLAND@@SAXPEAU12@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Takes back the data of a cell that is unloaded. Up to 37 records are kept for the next cell; more than that are deleted.
// static
void TESObjectLAND__LoadedLandData::Release(Struct_1402b4ad0* record) {
    SKD_FN(1402b4ad0);
    unsigned previousTag = core1_tlsAllocTag;
    core1_tlsAllocTag = kCellDataTag;
    if (record) {
        spinlock::Lock(&g_TESObjectLAND_GetPooledLoadedData_data);
        if (g_TESObjectLAND_LoadedLandData_count + g_TESObjectLAND_LoadedLandData_count_2 < kMaxRecords)
            AddToPool(record);
        else
            sub_1402b6120(record, 1);
        --g_TESObjectLAND_LoadedLandData_count_2;
        spinlock::Unlock(&g_TESObjectLAND_GetPooledLoadedData_data);
    }
    core1_tlsAllocTag = previousTag;
}
