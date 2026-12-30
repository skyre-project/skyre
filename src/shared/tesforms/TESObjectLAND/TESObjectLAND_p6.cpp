// TESObjectLAND: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectLAND.h
#include "types/ScrapHeap.h"
#include "types/TESFile.h"
#include "types/LandTextureLayerData.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/TESWorldSpace.h"
#include "types/QueuedFile.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectLAND.h"
#include <intrin.h>
#include <stdlib.h>
#include "types/Struct_1402aeef0.h"
#include <xmmintrin.h>
#include "skd_ints.h"
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" long DAT_14332dedc;
extern "C" void* DAT_1431def00;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420e2358[];
extern "C" TESFile* TESForm_GetFile(TESForm* form, int index);  // 1401e5ae0
extern "C" int TESObjectCELL_GetDataY(char* cell);  // 1402bc640
extern "C" int TESObjectCELL_GetDataX(char* cell);  // 1402bc620
extern "C" bool TESWorldSpace_FindLandDataInFile(TESWorldSpace* world, int x, int y, char** outFile, unsigned* outOffset);  // 14030d820
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned formID);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, int vfdelta, void* from, void* to, int isRef);  // 1415a97da
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" QueuedFile* QueuedFile_ctor(void* p, int priority, long long a3);  // 140fc7900
extern "C" void IntrusivePtr_Assign(char* slot, void* obj);  // 1402b60c0
extern "C" void TESLandTexture_QueueTexture(void* tex, int id, QueuedFile* obj);  // 1402b6f70
extern "C" void* MemoryManager_func_0b9b0();  // 14010b9b0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402ad5c0_loaded: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ad5c0_loaded {
    unsigned char _pad_0[0x4888];
    unsigned int minHeight;               // 4888  src: GUESS (medium)
    unsigned int maxHeight;               // 488C  src: GUESS (medium)
    unsigned char _pad_4890[0x128];
    int cellX;                        // 49B8  src: GUESS (medium)
    int cellY;                        // 49BC  src: GUESS (medium)
    float baseHeight;                      // 49C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ad5c0_loaded) == 0x49C4, "Struct_1402ad5c0_loaded layout");
}

namespace {
// Struct_1402ad5c0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ad5c0_e {
    unsigned char _pad_0[0x4];
    unsigned int percent;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ad5c0_e) == 0x8, "Struct_1402ad5c0_e layout");
}

namespace {
// Struct_1402b2960_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402b2960_out {
    unsigned char _pad_0[0x4];
    float y;                        // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b2960_out) == 0xC, "Struct_1402b2960_out layout");
}
extern "C" bool TESObjectLAND_ReadMoppCodeFromBuffer(TESObjectLAND* self, void* data, unsigned long long size, char* dst);  // 1402aa210
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_Free_21210(void* p);  // 140121210
namespace {
#pragma pack(push, 1)
struct TexHeader {  // ATXT / BTXT
    unsigned formID;
    unsigned char quadrant;
    unsigned char pad;
    unsigned short layer;
};
struct HeightData {  // VHGT
    float offset;
    signed char delta[1089];
    unsigned char pad[3];
};
#pragma pack(pop)
static_assert(sizeof(TexHeader) == 8, "ATXT size");
static_assert(sizeof(HeightData) == 0x448, "VHGT size");

__forceinline unsigned short Swap16(unsigned short v) { return _rotr16(v, 8); }

__forceinline void EnsureTextureList(char* self /* src: GUESS (high) */) {
    if (!*(void**)(self + 0x38)) {
        void* p = MemoryManager_Allocate_0b9f0(0x38);  // src: GUESS (medium) raw allocation
        void* obj = p ? QueuedFile_ctor(p, 5, 0) : nullptr;  // src: GUESS (medium) texture list object
        IntrusivePtr_Assign(self + 0x38, obj);
    }
}

__forceinline void ClampCounter(long* c /* src: GUESS (medium) */, long r /* src: GUESS (medium) */) {
    long v = *(volatile long*)c;  // src: GUESS (medium) clamped value
    if (r < 0)
        v = 0;
    *(volatile long*)c = v;
}

__forceinline void TrackMinMax(char* loaded /* src: GUESS (high) */, float v /* src: GUESS (medium) new height sample */) {
    if (v >= *(float*)(loaded + 0x4888)) {
        if (v > *(float*)(loaded + 0x488c))
            *(float*)(loaded + 0x488c) = v;
    } else {
        *(float*)(loaded + 0x4888) = v;
    }
}
}
extern "C" void NiPoint3_Unitize(float* v);  // 1402b6540
extern "C" float fmodf(float x, float y);
namespace {
inline float fsqrt(float x) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}
}
extern "C" char DAT_1420ceed0[];
struct NiBound;
struct NiPoint3;
// Opaque_1402b2650_userData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402b2650_userData;
namespace {
// Struct_1402b2650_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b2650_entry {
    unsigned char _pad_0[0xE4];
    float centerX;                        // E4  src: GUESS (medium)
    float centerY;                        // E8  src: GUESS (medium)
    float centerZ;                        // EC  src: GUESS (medium)
    unsigned int radius;                 // F0  src: GUESS (low)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_1402b2650_entry) == 0xF8, "Struct_1402b2650_entry layout");
}
namespace {
// Struct_1402b2650_owner: a record only this function uses, as far as it is known; src: SHAPE (used as TESObjectLAND by the code it comes from or goes to, field names from there)
struct Struct_1402b2650_owner {
    unsigned char _pad_0[0x28];
    unsigned char formFlags;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x17];
    void* loadedData;  // 40
};
static_assert(sizeof(Struct_1402b2650_owner) == 0x48, "Struct_1402b2650_owner layout");
}
namespace {
// Struct_1402b2650_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402b2650_child {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xDC];
    float centerX;                        // E4  src: GUESS (medium)
    float centerY;                        // E8  src: GUESS (medium)
    float centerZ;                        // EC  src: GUESS (medium)
    unsigned int radius;                 // F0  src: GUESS (low)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_1402b2650_child) == 0xF8, "Struct_1402b2650_child layout");
}
extern "C" bool NiBound_TestIntersect(float t, void* a, const NiPoint3* dat, const NiBound* b, const NiPoint3* dat2);
extern "C" char DAT_14331c458[];
// Opaque_1402b27e0_A: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402b27e0_A;
// Opaque_1402b27e0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402b27e0_ctx;
namespace {
// Struct_1402b27e0_cell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b27e0_cell {
    unsigned char _pad_0[0xE4];
    float centerX;                        // E4  src: GUESS (medium)
    float centerY;                        // E8  src: GUESS (medium)
    float centerZ;                        // EC  src: GUESS (medium)
    unsigned int radius;                 // F0  src: GUESS (low)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_1402b27e0_cell) == 0xF8, "Struct_1402b27e0_cell layout");
}
namespace {
// Struct_1402b27e0_self: a record only this function uses, as far as it is known; src: SHAPE (used as TESObjectLAND by the code it comes from or goes to, field names from there)
struct Struct_1402b27e0_self {
    unsigned char _pad_0[0x28];
    unsigned char formFlags;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x17];
    void* loadedData;  // 40
};
static_assert(sizeof(Struct_1402b27e0_self) == 0x48, "Struct_1402b27e0_self layout");
}
namespace {
// Struct_1402b27e0_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402b27e0_child {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xDC];
    float centerX;                        // E4  src: GUESS (medium)
    float centerY;                        // E8  src: GUESS (medium)
    float centerZ;                        // EC  src: GUESS (medium)
    unsigned int radius;                 // F0  src: GUESS (low)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_1402b27e0_child) == 0xF8, "Struct_1402b27e0_child layout");
}

// sub_1402ad5c0  name: TESObjectLAND::LoadVerticesIntoArrays  // src: FO4_PDB (order: between 1402ad4b0 and 1402aeef0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 3730, here 4095)
// sub_1402ad5c0: under alloc tag 0x6c, finds the LAND record (flag 0x400: through the worldspace's land-file lookup
// sub_14030d820 for the cell's grid coords; else the form's own file, which must be on a LAND (type 0x48) record),
// then walks its subrecords:
//   VCLR / VNML  33x33 RGB/normal grids split into 4 17x17 quadrants (loadedData+0x2d48 / +0x3ad4)
//   VHGT         delta-coded heights -> 4 quadrants of 17x17 floats at loadedData+0x20 (stride 0x484),
//                min/max at +0x4888/+0x488c, recentred on their midpoint (+0x49c0)
//   DATA         flags & 7 into form flags (+0x28) when flag 0x400
//   ATXT / BTXT  additional / base land textures (+0x48b0 [quad][layer], +0x4890 [quad]); VTXT opacities
//   MPCD         handed to sub_1402aa210 (sets flag 0x800)
// A bad texture/layer sets an error flag that runs sub_1402aafe0 at the end. Returns 0 only when the record
// cannot be opened, else 1.
bool TESObjectLAND::LoadVerticesIntoArrays() {
    SKD_FN(1402ad5c0);
    const unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high) restored on exit
    core1_tlsAllocTag = 0x6c;

    bool result = true;  // src: GUESS (high)
    const unsigned flags = this->data.flags;  // src: GUESS (high) form flags
    if (flags & 8) {
        core1_tlsAllocTag = savedTag;
        return true;
    }

    int quad = -1;  // src: GUESS (medium) current texture quadrant
    int layer = -1;  // src: GUESS (medium) current texture layer
    TESFile* file = nullptr;  // src: GUESS (high) TESFile being read
    unsigned offset = 0;  // src: GUESS (medium) LAND record offset in file

    if ((flags >> 10) & 1) {
        TESObjectCELL* cell = this->parentCell;  // src: GUESS (high) parent cell
        if (!cell || (*(unsigned char*)&cell->cellFlags & 1)) {
            core1_tlsAllocTag = savedTag;
            return true;
        }
        TESWorldSpace* world = (TESWorldSpace*)(*(char**)&cell->worldSpace);  // src: GUESS (medium) worldspace
        if (!world) {
            core1_tlsAllocTag = savedTag;
            return true;
        }
        Struct_1402ad5c0_loaded* loaded = (Struct_1402ad5c0_loaded*)this->loadedData;  // src: GUESS (high) loadedData
        int y;  // src: GUESS (medium) grid y
        if (loaded) {
            y = loaded->cellY;
        } else {
            y = TESObjectCELL_GetDataY((char*)cell);
            loaded = (Struct_1402ad5c0_loaded*)this->loadedData;
        }
        int x;  // src: GUESS (medium) grid x
        if (loaded) {
            x = loaded->cellX;
        } else {
            TESObjectCELL* c = this->parentCell;  // src: GUESS (medium) cell for grid lookup
            x = c ? TESObjectCELL_GetDataX((char*)c) : 0;
        }
        if (!TESWorldSpace_FindLandDataInFile(world, x, y, (char**)&file, &offset)) {
            core1_tlsAllocTag = savedTag;
            return true;
        }
    } else {
        if ((flags & 7) == 0) {
            core1_tlsAllocTag = savedTag;
            return true;
        }
        file = TESForm_GetFile(this, -1)->GetThreadSafeFile(0x4000);
        if (!file->FindForm(this) || (char)file->TESFile::GetTESForm() != 0x48) {
            ClampCounter(&g_TESDataHandler_CompileFiles_int, _InterlockedDecrement(&g_TESDataHandler_CompileFiles_int));
            ClampCounter(&g_TESDataHandler_CompileFiles_int, _InterlockedIncrement(&g_TESDataHandler_CompileFiles_int));
            core1_tlsAllocTag = savedTag;
            return false;
        }
        offset = file->fileOffset;
    }

    if (!file->Seek(offset)) {
        core1_tlsAllocTag = savedTag;
        return false;
    }

    bool error = false;  // src: GUESS (medium) set when a texture/layer is bad
    for (;;) {
        const unsigned sig = file->GetCurrentSubRecordType();  // src: GUESS (high) subrecord signature

        if (sig == 0x524c4356) {  // VCLR
            if (*(unsigned char*)&this->data.flags & 2) {
                unsigned char buf[0xcc3];  // src: GUESS (high) VCLR payload
                file->ReadData(buf, 0xcc3);
                long long d = 0;  // src: GUESS (medium) write offset into loadedData
                for (int q = 0; q < 4; ++q) {  // src: GUESS (high) quadrant index
                    const int base = 16 * ((q & 1) + 33 * ((unsigned)q >> 1));  // src: GUESS (medium) quadrant origin
                    for (int i = 0; i < 0x121; ++i) {  // src: GUESS (high) grid cell index
                        const int s = 3 * (int)(base + (((unsigned)i / 17u) * 16u) + i);  // src: GUESS (medium) source byte offset
                        *(unsigned char*)((char*)this->loadedData + d + 0x2d48) = buf[s];
                        *(unsigned char*)((char*)this->loadedData + d + 0x2d49) = buf[s + 1];
                        *(unsigned char*)((char*)this->loadedData + d + 0x2d4a) = buf[s + 2];
                        d += 3;
                    }
                }
            }
        } else if (sig == 0x4c4d4e56) {  // VNML
            if (*(unsigned char*)&this->data.flags & 1) {
                unsigned char buf[0xcc3];  // src: GUESS (high) VNML payload
                file->ReadData(buf, 0xcc3);
                long long d = 0x3ad4;  // src: GUESS (medium) write offset into loadedData
                for (int q = 0; q < 4; ++q) {  // src: GUESS (high) quadrant index
                    const int base = 16 * ((q & 1) + 33 * ((unsigned)q >> 1));  // src: GUESS (medium) quadrant origin
                    for (int i = 0; i < 0x121; ++i) {  // src: GUESS (high) grid cell index
                        const long long s = (int)((((unsigned)i / 17u) * 16u) + base + i);  // src: GUESS (medium) source index
                        char* loaded = (char*)this->loadedData;  // src: GUESS (high) loadedData
                        *(unsigned short*)(loaded + d) = *(unsigned short*)(buf + 3 * s);
                        *(unsigned char*)(loaded + d + 2) = buf[3 * s + 2];
                        d += 3;
                    }
                }
            }
        } else if (sig == 0x4443504d) {  // MPCD
            const unsigned saved2 = core1_tlsAllocTag;  // src: GUESS (high) restored after MPCD
            core1_tlsAllocTag = 0x39;
            const unsigned size = file->actualChunkSize;  // src: GUESS (high) payload size
            void* buf = MemoryManager_GetThreadScrapHeap_dd7e0((MemoryManager*)MemoryManager_func_0b9b0(), 0)->Allocate(size, 8);  // src: GUESS (medium) scrap buffer
            file->ReadData(buf, size);
            char* loaded = (char*)this->loadedData;  // src: GUESS (high) loadedData
            char* dst = loaded ? loaded + 0x4970 : nullptr;  // src: GUESS (medium) MPCD destination
            if (TESObjectLAND_ReadMoppCodeFromBuffer(this, buf, size, dst))
                this->data.flags |= 0x800;
            MemoryManager_GetThreadScrapHeap_dd7e0((MemoryManager*)MemoryManager_func_0b9b0(), 0)->Deallocate((unsigned long long)buf);
            core1_tlsAllocTag = saved2;
        } else if (sig == 0x41544144) {  // DATA
            if ((this->data.flags >> 10) & 1) {
                unsigned v;  // src: GUESS (medium) DATA flags word
                file->ReadData(&v, 4);
                if (file->isBigEndian)
                    v = _byteswap_ulong(v);
                v &= 7;
                this->data.flags &= 0xfffffff8;
                this->data.flags |= v;
            }
        } else if (sig == 0x54474856) {  // VHGT
            if (*(unsigned char*)&this->data.flags & 1) {
                HeightData hd;  // src: GUESS (high) VHGT payload
                float h[1089];  // src: GUESS (high) decoded heights
                file->ReadData(&hd, 0x448);
                if (file->isBigEndian) {
                    unsigned u = _byteswap_ulong(*(unsigned*)&hd.offset);  // src: GUESS (medium) byteswapped base
                    *(unsigned*)&hd.offset = u;
                }
                Struct_1402ad5c0_loaded* loaded = (Struct_1402ad5c0_loaded*)this->loadedData;  // src: GUESS (high) loadedData
                loaded->minHeight = 0x7f7fffff;  // FLT_MAX
                loaded->maxHeight = 0xff7fffff;  // -FLT_MAX
                float acc = hd.offset;  // src: GUESS (high) running height sum
                for (int k = 0; k < 1089; ++k) {  // src: GUESS (high) delta index
                    acc = (float)hd.delta[k] + acc;
                    h[k] = acc;
                    if ((k + 1) == 33 * ((k + 1) / 33))
                        acc = h[k - 32];
                }
                long long dst = 0x4a0;  // src: GUESS (medium) quadrant destination offset
                for (int q = 0; q < 4; ++q) {  // src: GUESS (high) quadrant index
                    const int base = 16 * ((q & 1) + 33 * ((unsigned)q >> 1));  // src: GUESS (medium) quadrant origin
                    long long o = dst - 0x480;  // src: GUESS (medium) write offset
                    for (unsigned i = 0; i < 0x121; ++i) {  // src: GUESS (high) grid cell index
                        const int s = (int)(i % 17u + 33u * (i / 17u) + base);  // src: GUESS (medium) source height index
                        const float v = (float)((int)h[s] << 3);  // src: GUESS (medium) scaled height
                        TrackMinMax((char*)this->loadedData, v);
                        *(float*)((char*)this->loadedData + o) = v;
                        o += 4;
                    }
                    dst += 0x484;
                }
                loaded = (Struct_1402ad5c0_loaded*)this->loadedData;
                loaded->baseHeight = (*(float*)&loaded->maxHeight + *(float*)&loaded->minHeight) * 0.5f;
                for (long long qd = 0x20; qd < 0x16b0 - 0x480; qd += 0x484) {  // src: GUESS (medium) quadrant block offset
                    for (long long i = 0; i < 0x121 * 4; i += 4) {  // src: GUESS (medium) byte offset within block
                        LandTextureLayerData* l = this->loadedData;  // src: GUESS (medium) loadedData
                        *(float*)(((char*)l) + qd + i) = *(float*)(((char*)l) + qd + i) - l->baseHeight;
                    }
                }
            }
        } else if (sig == 0x54585441) {  // ATXT
            if (*(unsigned char*)&this->data.flags & 4) {
                TexHeader t = {};  // src: GUESS (high) ATXT header
                file->ReadData(&t, 8);
                if (file->isBigEndian) {
                    t.formID = _byteswap_ulong(t.formID);
                    t.layer = Swap16(t.layer);
                }
                if (t.layer > 5) {
                    t.layer = 5;
                    error = true;
                }
                void* tex;  // src: GUESS (medium) land texture
                if (t.formID != 0) {
                    TESForm_AddCompileIndex(&t.formID, file);
                    tex = RTDynamicCast_a97da(TESForm_GetFormByNumericID(t.formID), 0, desc_1420db9f8, desc_1420e2358, 0);
                    if (!tex)
                        error = true;
                } else {
                    tex = pDefText;
                }
                *(void**)((char*)this->loadedData + 8 * (t.layer + 6LL * t.quadrant) + 0x48b0) = tex;
                if (tex) {
                    EnsureTextureList((char*)this);
                    TESLandTexture_QueueTexture(tex, 5, this->queuedTextures);
                }
                quad = t.quadrant;
                layer = t.layer;
            }
        } else if (sig == 0x54585442) {  // BTXT
            if (*(unsigned char*)&this->data.flags & 4) {
                TexHeader t = {};  // src: GUESS (high) BTXT header
                file->ReadData(&t, 8);
                if (file->isBigEndian) {
                    t.formID = _byteswap_ulong(t.formID);
                    t.layer = Swap16(t.layer);
                }
                TESForm_AddCompileIndex(&t.formID, file);
                char* loaded = (char*)this->loadedData;  // src: GUESS (high) loadedData
                void* tex = RTDynamicCast_a97da(TESForm_GetFormByNumericID(t.formID), 0, desc_1420db9f8, desc_1420e2358, 0);  // src: GUESS (medium) base texture
                *(void**)(loaded + 8LL * t.quadrant + 0x4890) = tex;
                tex = *(void**)((char*)this->loadedData + 8LL * t.quadrant + 0x4890);
                if (!tex) {
                    error = true;
                } else {
                    EnsureTextureList((char*)this);
                    TESLandTexture_QueueTexture(tex, 5, this->queuedTextures);
                }
            }
        } else if (sig == 0x54585456) {  // VTXT
            if (*(unsigned char*)&this->data.flags & 4) {
                if (quad >= 0 && layer >= 0) {
                    const unsigned size = file->actualChunkSize;  // src: GUESS (high) payload size
                    if ((size & 7) == 0) {
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        unsigned char* buf = (unsigned char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);  // src: GUESS (medium) VTXT buffer
                        file->ReadData(buf, size);
                        Struct_1402ad5c0_e* e = (Struct_1402ad5c0_e*)buf;  // src: GUESS (medium) current entry
                        for (u64 n = size >> 3; n; --n) {  // src: GUESS (medium) entries left
                            if (file->isBigEndian) {
                                *(unsigned short*)e = Swap16(*(unsigned short*)e);
                                e->percent = _byteswap_ulong(e->percent);
                            }
                            this->SetTexturePercent(quad, *(unsigned short*)e, layer, *(float*)&e->percent);
                            ++e;
                        }
                        MemoryManager_Free_21210(buf);
                    } else {
                        error = true;
                    }
                }
                quad = -1;
                layer = -1;
            }
        }

        if (!file->NextChunk())
            break;
    }

    if (error)
        this->AdjustTextureArrays();
    result = true;
    core1_tlsAllocTag = savedTag;
    return result;
}

// sub_1402b1b70  name: TESObjectLAND::GetLandNormal  // src: LE_MAP (?GetLandNormal@TESObjectLAND@@QAE_NABUCOORD_DATA@@AAVNiPoint3@@1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402b1b70 -- PARTIAL. Terrain normal lookup for a grid cell record p2: resolve the cell centre (+0x49b8/+0x49bc or
// sub_1402bc620/sub_1402bc640); if the sample point sits on the cell centre use sub_1402b3950 directly. Otherwise
// bilinear-blend the packed signed-byte normals (3 bytes per entry at base 0x3ad4 of the grid object, 0x121 entries per
// row, indexed by p2->+0x18 row and +0x40/+0x44/+0x48 columns) at the fractional position, normalise (sub_1402b6540),
// then form the tangent-cross output from the sub_1402b3870 height deltas. Returns true.
// Byte-level fidelity of the blend order is not verified against retail.
bool TESObjectLAND::GetLandNormal(Struct_1402aeef0* cellRec /* src: GUESS (low) */, float* normalOut /* src: GUESS (medium) */, float* tangentOut /* src: GUESS (medium) */) {
    SKD_FN(1402b1b70);
    unsigned int quadIndex = cellRec->block;  // src: GUESS (low)
    unsigned int vertIndex = cellRec->vertidx;  // src: GUESS (low)
    LandTextureLayerData* g = this->loadedData;

    int cellColumn = 0;
    int cellRow = 0;
    if (g) {
        cellColumn = g->cellX;
    } else if (this->parentCell) {
        cellColumn = ((int (*)(void* o))TESObjectCELL_GetDataX)(this->parentCell);
        g = this->loadedData;
    }
    if (!g) {
        if (this->parentCell)
            cellRow = ((int (*)(void* o))TESObjectCELL_GetDataY)(this->parentCell);
    } else {
        cellRow = g->cellY;
    }

    float worldX = (float)((vertIndex % 0x11) * 0x80) + (float)((quadIndex & 1) << 11) + (float)(cellColumn << 12);
    float worldY = (float)((vertIndex / 0x11) << 7) + (float)((quadIndex & 2) << 10) + (float)(cellRow << 12);

    float base0[3] = {0.0f, 0.0f, 0.0f};
    this->GetVertex(quadIndex, vertIndex, base0);

    int baseRow = 0;
    int baseColumn = 0;
    g = this->loadedData;
    if (!g) {
        if (this->parentCell)
            baseRow = ((int (*)(void* o))TESObjectCELL_GetDataY)(this->parentCell);
        g = this->loadedData;
    } else {
        baseRow = g->cellY;
    }
    if (!g) {
        if (this->parentCell)
            baseColumn = ((int (*)(void* o))TESObjectCELL_GetDataX)(this->parentCell);
    } else {
        baseColumn = g->cellX;
    }

    if ((float)(baseColumn << 12) + 2048.0f + base0[0] == worldX &&
        (float)(baseRow << 12) + 2048.0f + base0[1] == worldY) {
        this->GetNormal(quadIndex, vertIndex, normalOut);
        tangentOut[0] = normalOut[0];
        tangentOut[1] = normalOut[1];
        tangentOut[2] = normalOut[2];
        return true;
    }

    worldX = fmodf(worldX, 128.0f) * 0.0078125f;
    worldY = fmodf(worldY, 128.0f) * 0.0078125f;
    g = this->loadedData;

    float sampleX, fVar24, fVar15, fVar21, fVar20, fVar22, fVar18, fVar19, inverseV, fVar12, inverseU;
    if (!g) {
        sampleX = 0.0f;
        fVar12 = 1.0f;
        fVar24 = 0.0f;
        fVar20 = 0.0f;
        fVar22 = 0.0f;
        fVar15 = fVar12;
        fVar21 = fVar12;
        fVar19 = 0.0f;
        fVar18 = 0.0f;
    } else {
        long long rowOffset = (long long)quadIndex * 0x121;
        long long entryIndex = (long long)cellRec->firstVertexIndex + rowOffset;
        sampleX = (float)(int)((signed char*)g)[entryIndex * 3 + 0x3ad4];
        fVar24 = (float)(int)((signed char*)g)[entryIndex * 3 + 0x3ad5];
        fVar15 = (float)(int)((signed char*)g)[entryIndex * 3 + 0x3ad6];
        fVar21 = fsqrt((fVar24 * fVar24 + sampleX * sampleX + fVar15 * fVar15) * 6.200012e-05f);
        if (fVar21 <= 1e-6f) {
            sampleX = 0.0f;
            fVar24 = 0.0f;
            fVar21 = 0.0f;
        } else {
            fVar21 = 1.0f / fVar21;
            sampleX = sampleX * 0.007874016f * fVar21;
            fVar24 = fVar24 * 0.007874016f * fVar21;
            fVar21 = fVar15 * 0.007874016f * fVar21;
        }

        entryIndex = (long long)cellRec->unk44 + rowOffset;
        fVar20 = (float)(int)((signed char*)g)[entryIndex * 3 + 0x3ad4];
        fVar22 = (float)(int)((signed char*)g)[entryIndex * 3 + 0x3ad5];
        inverseV = (float)(int)((signed char*)g)[entryIndex * 3 + 0x3ad6];
        fVar15 = fsqrt((fVar22 * fVar22 + fVar20 * fVar20 + inverseV * inverseV) * 6.200012e-05f);
        if (fVar15 <= 1e-6f) {
            fVar20 = 0.0f;
            fVar22 = 0.0f;
            fVar15 = 0.0f;
        } else {
            fVar15 = 1.0f / fVar15;
            fVar20 = fVar20 * 0.007874016f * fVar15;
            fVar22 = fVar22 * 0.007874016f * fVar15;
            fVar15 = fVar15 * inverseV * 0.007874016f;
        }

        rowOffset = (long long)cellRec->unk48 + rowOffset;
        fVar18 = (float)(int)((signed char*)g)[rowOffset * 3 + 0x3ad4];
        fVar19 = (float)(int)((signed char*)g)[rowOffset * 3 + 0x3ad5];
        inverseV = (float)(int)((signed char*)g)[rowOffset * 3 + 0x3ad6];
        fVar12 = fsqrt((fVar19 * fVar19 + fVar18 * fVar18 + inverseV * inverseV) * 6.200012e-05f);
        if (fVar12 <= 1e-6f) {
            fVar12 = 0.0f;
            fVar18 = 0.0f;
            fVar19 = 0.0f;
        } else {
            fVar12 = 1.0f / fVar12;
            fVar18 = fVar12 * fVar18 * 0.007874016f;
            fVar19 = fVar12 * fVar19 * 0.007874016f;
            fVar12 = fVar12 * inverseV * 0.007874016f;
        }
    }

    inverseV = 1.0f - worldY;
    if (!cellRec->unk4C) {
        if (cellRec->unk4D) {
            inverseU = 1.0f - worldX;
            sampleX = fVar18 * worldX + sampleX * inverseU;
            fVar24 = fVar19 * worldX + fVar24 * inverseU;
            worldX = fVar12 * worldX + fVar21 * inverseU;
            worldX = worldX * worldY + fVar15 * inverseV;
            fVar24 = fVar24 * worldY + fVar22 * inverseV;
            fVar20 = sampleX * worldY + fVar20 * inverseV;
        } else {
            fVar20 = (sampleX * worldX + fVar20 * (1.0f - worldX)) * inverseV + fVar18 * worldY;
            fVar24 = (fVar24 * worldX + fVar22 * (1.0f - worldX)) * inverseV + fVar19 * worldY;
            sampleX = fVar21;
            fVar21 = fVar15;
            worldX = (sampleX * worldX + fVar21 * (1.0f - worldX)) * inverseV + fVar12 * worldY;
        }
    } else {
        if (!cellRec->unk4D) {
            fVar20 = (fVar20 * worldX + sampleX * (1.0f - worldX)) * inverseV + fVar18 * worldY;
            fVar24 = (fVar22 * worldX + fVar24 * (1.0f - worldX)) * inverseV + fVar19 * worldY;
            sampleX = fVar15;
            worldX = (sampleX * worldX + fVar21 * (1.0f - worldX)) * inverseV + fVar12 * worldY;
        } else {
            inverseU = 1.0f - worldX;
            sampleX = sampleX * worldX + fVar18 * inverseU;
            fVar24 = fVar24 * worldX + fVar19 * inverseU;
            worldX = fVar21 * worldX + fVar12 * inverseU;
            worldX = worldX * worldY + fVar15 * inverseV;
            fVar24 = fVar24 * worldY + fVar22 * inverseV;
            fVar20 = sampleX * worldY + fVar20 * inverseV;
        }
    }
    normalOut[0] = fVar20;
    normalOut[1] = fVar24;
    normalOut[2] = worldX;
    NiPoint3_Unitize(normalOut);

    // Tangent deltas: A - B from +0x40 / +0x44 samples, and C - D from +0x40 / +0x48 samples.
    float A[3] = {0.0f, 0.0f, 0.0f}, B[3] = {0.0f, 0.0f, 0.0f};
    float C[3] = {0.0f, 0.0f, 0.0f}, D[3] = {0.0f, 0.0f, 0.0f};
    this->GetVertex(quadIndex, cellRec->firstVertexIndex, A);
    this->GetVertex(quadIndex, cellRec->unk44, B);
    float dx = A[0] - B[0];
    float dy = A[1] - B[1];
    float dz = A[2] - B[2];
    this->GetVertex(quadIndex, cellRec->firstVertexIndex, C);
    this->GetVertex(quadIndex, cellRec->unk48, D);
    float cx = C[0] - D[0];
    float cy = C[1] - D[1];
    float cz = C[2] - D[2];

    float X, Y, Z;
    bool sameFlags = (cellRec->unk4C != 0) == (cellRec->unk4D != 0);
    if (sameFlags) {
        X = cy * dz - cz * dy;
        Y = cz * dx - cx * dz;
        Z = cx * dy - cy * dx;
    } else {
        X = cz * dy - cy * dz;
        Y = cx * dz - cz * dx;
        Z = cy * dx - cx * dy;
    }
    float len = fsqrt(X * X + Y * Y + Z * Z);
    if (len <= 1e-6f) {
        X = Y = Z = 0.0f;
    } else {
        float inv = 1.0f / len;
        X *= inv;
        Y *= inv;
        Z *= inv;
    }
    tangentOut[0] = X;
    tangentOut[1] = Y;
    tangentOut[2] = Z;
    return true;
}

// sub_1402b2960  name: TESObjectLAND::GetWorldOffsetForBlock  // src: FO4_PDB (order: between 1402b24d0 and 1402b3ce0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 182, here 198)
// sub_1402b2960: fills 3-float record at a2 from a1->+0x40 object (or callees via a1->+0x30); returns a2
char* TESObjectLAND::GetWorldOffsetForBlock(char* out /* src: GUESS (medium) */) {
    SKD_FN(1402b2960);
    LandTextureLayerData* landData = this->loadedData;  // src: GUESS (medium)
    int cellY = 0;  // src: GUESS (medium)
    int cellX;  // src: GUESS (medium)
    // zero the 12-byte result record (x, y, z floats)
    *(unsigned long long*)out = 0;
    ((Struct_1402b2960_out*)out)->z = 0;
    if (landData) {
        cellX = landData->cellX;
    } else {
        TESObjectCELL* cell = this->parentCell;  // src: GUESS (low)
        if (cell) {
            cellX = ((unsigned int (*)(char* a))TESObjectCELL_GetDataX)((char*)cell);  // src: GUESS (low)
            landData = this->loadedData;
        } else {
            cellX = 0;
            landData = 0;
        }
    }
    // cell index << 12 gives world units; +2048 is the cell centre
    *(float*)out = (float)(cellX << 12) + 2048.0f;
    if (landData) {
        cellY = landData->cellY;
    } else {
        TESObjectCELL* cell = this->parentCell;  // src: GUESS (low)
        if (cell) {
            cellY = ((unsigned int (*)(char* a))TESObjectCELL_GetDataY)((char*)cell);  // src: GUESS (low)
            landData = this->loadedData;
        } else {
            landData = 0;
        }
    }
    ((Struct_1402b2960_out*)out)->y = (float)(cellY << 12) + 2048.0f;
    *(float*)&((Struct_1402b2960_out*)out)->z = landData ? landData->baseHeight : 0.0f;
    return out;  // src: GUESS (low)
}

// sub_1402b3950  name: TESObjectLAND::GetNormal  // src: FO4_PDB (order: between 1402b24d0 and 1402b3ce0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 148, here 148)
// sub_1402b3950: reads the signed-byte normal at grid cell (x=a, y=b) of the 0x121-wide table in the object at
// self+0x40 (+0x3ad4, 3 bytes per cell), scales by 1/127 into out[0..2] and normalises it (sub_1402b6540). With no
// table the output is (0, 0, 1).
void TESObjectLAND::GetNormal(int x /* src: GUESS (high) */, int y /* src: GUESS (high) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(1402b3950);
    if (!this->loadedData) {
        // no land data: output the default up vector
        *(long long*)out = 0;
        out[2] = 1.0f;
        return;
    }
    s64 idx = (s64)x * 0x121 + (s64)y;  // src: GUESS (medium) [retyped idx -> s64: GUESS (confidence: low), read off the code]
    out[0] = (float)((signed char*)this->loadedData)[3 * idx + 0x3ad4] * 0.0078740157f;
    out[1] = (float)((signed char*)this->loadedData)[3 * idx + 0x3ad5] * 0.0078740157f;
    out[2] = (float)((signed char*)this->loadedData)[3 * idx + 0x3ad6] * 0.0078740157f;
    NiPoint3_Unitize(out);
}

// sub_1402b39f0  name: TESObjectLAND::GetVertexColor  // src: GUESS (confidence: high) (indexes a 3-byte-per-cell colour table by x,y, scales to 0-1 floats, defaults to white)
// sub_1402b39f0: reads the unsigned-byte colour at grid cell (x=a, y=b) of the 0x121-wide table in the object at
// self+0x40 (+0x2d48, 3 bytes per cell), scales by 1/255 into out[0..2] with out[3] = 1.0. With no table the
// 16 bytes at DAT_1420ceed0 (1,1,1,1) are copied.
void TESObjectLAND::GetVertexColor(int x /* src: GUESS (high) */, int y /* src: GUESS (high) */, float* rgba /* src: GUESS (medium) */) {
    SKD_FN(1402b39f0);
    // No table loaded: copy the default (1,1,1,1) colour.
    if (!this->loadedData) {
        *(__m128*)rgba = *(__m128*)NiColorA_WHITE;
        return;
    }
    s64 cellIndex = (long long)x * 0x121 + (long long)y;  // src: GUESS (medium) [retyped cellIndex -> s64: GUESS (confidence: low), read off the code]
    rgba[0] = (float)((unsigned char*)this->loadedData)[3 * cellIndex + 0x2d48] * 0.0039215689f;
    rgba[1] = (float)((unsigned char*)this->loadedData)[3 * cellIndex + 0x2d49] * 0.0039215689f;
    rgba[3] = 1.0f;
    rgba[2] = (float)((unsigned char*)this->loadedData)[3 * cellIndex + 0x2d4a] * 0.0039215689f;
}

// sub_1402b2650  name: TESObjectLAND::VisitChildrenInBounds  // src: GUESS (confidence: low) (iterates 4 child slots at owner+0x40, bounds-tests each against a box, then invokes callback on the )
// sub_1402b2650 -- if (p1->+0x28 & 8): for each of the 4 entries of p1->+0x40 (8-byte stride, 0x20 total): build a
// float4 box B from entry+0xe4..+0xf0 (last dword = raw bits of +0xf0). If sub_140efee60(entry, box A, B) and the
// flag is still set, test the entry's first child (entry+0x118 -> [0]) the same way and call cb(child, p5).
// A = {box[0], box[1], box[2], p3}.
// first parameter is a float in xmm0 (retail passes 0.0f: xorps xmm0,xmm0); the cell pointer is not an argument
void TESObjectLAND::VisitChildrenInBounds(float* bounds /* src: GUESS (medium) */, float w /* src: GUESS (low) */, void (*callback)(void*, void*) /* src: GUESS (low) */, void* userData__p) {
    SKD_FN(1402b2650);
    Opaque_1402b2650_userData* userData /* src: GUESS (low) */ = (Opaque_1402b2650_userData*)userData__p;
    if (!(((Struct_1402b2650_owner*)this)->formFlags & 8))
        return;

    float queryBox[4] = {bounds[0], bounds[1], bounds[2], w};  // src: GUESS (medium)
    for (unsigned long slotOff = 0; slotOff < 0x20; slotOff += 8) {  // src: GUESS (medium)
        Struct_1402b2650_entry* entry = (Struct_1402b2650_entry*)*(char**)((char*)((Struct_1402b2650_owner*)this)->loadedData + slotOff);  // src: GUESS (medium)
        float entryBox[4];  // src: GUESS (medium)
        entryBox[0] = entry->centerX;
        entryBox[1] = entry->centerY;
        entryBox[2] = entry->centerZ;
        *(unsigned int*)&entryBox[3] = entry->radius;
        if (NiBound_TestIntersect(0.0f, queryBox, (const NiPoint3*)NiPoint3_ZERO, (const NiBound*)entryBox, (const NiPoint3*)NiPoint3_ZERO) && (((Struct_1402b2650_owner*)this)->formFlags & 8)) {
            Struct_1402b2650_child* child = (Struct_1402b2650_child*)*(char**)(*(char**)((char*)((Struct_1402b2650_owner*)this)->loadedData + slotOff) + 0x118);  // src: GUESS (medium)
            child = (Struct_1402b2650_child*)child->next;
            float childBox[4];  // src: GUESS (medium)
            childBox[0] = child->centerX;
            childBox[1] = child->centerY;
            childBox[2] = child->centerZ;
            *(unsigned int*)&childBox[3] = child->radius;
            if (NiBound_TestIntersect(0.0f, queryBox, (const NiPoint3*)NiPoint3_ZERO, (const NiBound*)childBox, (const NiPoint3*)NiPoint3_ZERO))
                callback(child, userData);
        }
    }
}

// sub_1402b27e0  name: TESObjectLAND::RunGeometryEnum  // src: FO4_PDB (?RunGeometryEnum@TESObjectLAND@@QEAAXAEBVNiBound@@P6AXPEAVBSGeometry@@PEAX@Z2@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.1, 3.7 above the next one)
// sub_1402b27e0 -- like sub_1402b2650 without the box-A composition: for each of the 4 entries of p1->+0x40, box from
// entry+0xe4..+0xf0; if sub_140efee60(entry, A, B) and flag 8 is set, test the first child the same way and call cb(child, p4).
// first parameter is a float in xmm0 (retail passes 0.0f: xorps xmm0,xmm0); the cell pointer is not an argument
void TESObjectLAND::RunGeometryEnum(void* A__p, void (*callback)(void*, void*) /* src: GUESS (medium) */, void* ctx__p) {
    SKD_FN(1402b27e0);
    Opaque_1402b27e0_A* A /* src: GUESS (low) */ = (Opaque_1402b27e0_A*)A__p;
    Opaque_1402b27e0_ctx* ctx /* src: GUESS (low) */ = (Opaque_1402b27e0_ctx*)ctx__p;
    // flag 8 at +0x28 gates the whole visit; re-checked inside the loop
    if (!(((Struct_1402b27e0_self*)this)->formFlags & 8))
        return;

    for (unsigned long off = 0; off < 0x20; off += 8) {
        Struct_1402b27e0_cell* cell = (Struct_1402b27e0_cell*)*(char**)((char*)((Struct_1402b27e0_self*)this)->loadedData + off);  // src: GUESS (medium)
        float boxB[4];  // src: GUESS (medium)
        boxB[0] = cell->centerX;
        boxB[1] = cell->centerY;
        boxB[2] = cell->centerZ;
        *(unsigned int*)&boxB[3] = cell->radius;
        if (NiBound_TestIntersect(0.0f, A, (const NiPoint3*)NiPoint3_ZERO, (const NiBound*)boxB, (const NiPoint3*)NiPoint3_ZERO) && (((Struct_1402b27e0_self*)this)->formFlags & 8)) {
            // first child of the entry, reached through +0x118
            Struct_1402b27e0_child* child = (Struct_1402b27e0_child*)*(char**)(*(char**)((char*)((Struct_1402b27e0_self*)this)->loadedData + off) + 0x118);  // src: GUESS (medium)
            child = (Struct_1402b27e0_child*)child->next;
            float boxChild[4];  // src: GUESS (medium)
            boxChild[0] = child->centerX;
            boxChild[1] = child->centerY;
            boxChild[2] = child->centerZ;
            *(unsigned int*)&boxChild[3] = child->radius;
            if (NiBound_TestIntersect(0.0f, A, (const NiPoint3*)NiPoint3_ZERO, (const NiBound*)boxChild, (const NiPoint3*)NiPoint3_ZERO))
                callback(child, ctx);
        }
    }
}
