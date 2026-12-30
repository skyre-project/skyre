// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 18: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "types/BGSSaveGameBuffer.h"
#include "types/NiControllerManager.h"
#include "types/NiControllerSequence.h"
#include <windows.h>
#include <stdint.h>
#include "mem_tag_handle_ref_spin_guard.h"
#include "types/BSFadeNode.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/BSAnimGroupSequence.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESObjectREFR.h"
#include "types/BaseExtraList.h"
#include "array_functor.h"
#include "types/NiNode.h"
#include <string.h>
#include <stddef.h>
#include <new>
#include "types/NiAVObject.h"
#include <intrin.h>
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "polymorphic_object.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include <stdlib.h>
#include <errno.h>
#include <math.h>
#include "global_names.h"  // global names
extern "C" void BGSSaveGameBuffer_SaveString(char* buf, const char* s, unsigned flags);  // 140639b90
extern "C" void BGSSaveGameBuffer_WriteVariableSizedInt(BGSSaveGameBuffer* self, unsigned value, unsigned offset);  // 140639de0
extern "C" void BSAnimGroupSequence_SaveGame(NiControllerSequence* node, BGSSaveGameBuffer* buf, float v);  // 140220c80
extern "C" float DAT_1417e2820;
extern "C" float DAT_14219e5f0;
struct BGSSaveLoadGame;
extern "C" TESObjectREFR* BGSLoadFormData_GetReference(void*);  // 1406374d0
extern "C" bool BGSOpenCloseForm_IsOpenCloseForm(void*);  // 1401d9440
extern "C" bool BGSSaveLoadGame_GetChange(void*, char*, u32);  // 140616dc0
extern "C" bool ExtraDataList_GetAction(BaseExtraList*, u32);  // 140170940
extern "C" void ExtraDataList_SetExtraFlags(void*, u32);  // 140170a50
extern "C" void BSAnimGroupSequence_LoadBinary(BSAnimGroupSequence*, BGSLoadGameBuffer*, float);  // 140220d40
extern "C" bool BSUtilities_HasParticleSystem(char*);  // 140fde7d0
extern "C" void NiAVObject_UpdateSelected(char*, void*);  // 140ee0970
extern "C" void NiAVObject_Update(char*, void*);  // 140ee0930
extern "C" void bhkNiCollisionObject_ResetSim(char*, bool);  // 14106b550
extern "C" void BSAnimGroupSequence_ctor_1ff10(void*);  // 14021ff10
extern "C" void BSAnimGroupSequence_dtor(void*);  // 1402200c0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" u64 DAT_1421a37c8;
extern "C" u64 DAT_1421a37d0;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" __declspec(thread) void* tls_backgroundLoading3D;
extern "C" __declspec(thread) void* tls_backgroundLoadingRef;
namespace {
struct FixedStr {
    u64 v;
    __forceinline FixedStr() : v(0) {}
    __forceinline ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
namespace {
struct TempSeq {
    char raw[0x170];
    __forceinline TempSeq() { BSAnimGroupSequence_ctor_1ff10(this); }
    __forceinline ~TempSeq() { BSAnimGroupSequence_dtor(this); }
};
}
namespace {
struct TimeEvt {
    float t;
    u32 kind;
};
}
extern "C" char DAT_143327880[];
#pragma pack(push, 1)
#pragma pack(pop)
namespace {
struct Struct_1402e6190_chain;
}
namespace {
// Struct_1402e6190_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e6190_chain {
    unsigned char _pad_0[0x8];
    Struct_1402e6190_chain* next;  // 08  src: GUESS (medium)
};
}
extern "C" void TESObjectREFR_DetachAddonNodes(NiNode* root);  // 1402e6190
// Opaque_1402f3550_out__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402f3550_out__p;
#pragma intrinsic(__movsq)
namespace {
// Struct_1402f3550_rawData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f3550_rawData {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
}
namespace {
// Struct_1402f3550_rawOut: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f3550_rawOut {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
namespace {
struct OutputData {
    void* form;
    float posX;
    float posY;
    float posZ;
    float scale;
    float rotX;
    float rotY;
    float rotZ;
};
}
namespace {
struct XlodData {
    union {
        uint64_t lo64;
        struct {
            float x;
            float y;
        };
    };
    float z;
};
}
namespace {
struct DataChunk {
    float posX;
    float posY;
    float posZ;
    float rotX;
    float rotY;
    float rotZ;
};
}
namespace {
__forceinline void bswap_float(float* v) {
    uint32_t* u = reinterpret_cast<uint32_t*>(v);
    *u = _byteswap_ulong(*u);
}
}

// sub_1402e31a0  name: TESObjectREFR::SaveControllerManager  // src: FO4_PDB (TESObjectREFR::SaveControllerManager, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.868), agrees with candidate rank 1)
// static
unsigned long long TESObjectREFR::SaveControllerManager(NiControllerManager* self, BGSSaveGameBuffer* saveBuf /* src: GUESS (high) */, float weight /* src: GUESS (medium) */) {
    SKD_FN(1402e31a0);
    float scaledWeight = weight;  // src: GUESS (medium)
    if (weight == kFloat_Neg1)
        scaledWeight = fCellAppTime;
    unsigned activeCount = 0;  // src: GUESS (medium)
    unsigned markerOffset = saveBuf->StartVariableSizedValue();  // src: GUESS (medium)
    if (self) {
        // flag bit 3 of the low flags byte gates the sequence dump
        if ((*(unsigned char*)&self->flags >> 3) & 1) {
            for (unsigned seqIdx = 0; seqIdx < self->sequenceArray.freeIdx; ++seqIdx) {  // src: GUESS (high)
                NiControllerSequence* seq = (NiControllerSequence*)*(char**)((char*)self->sequenceArray.data + 8 * seqIdx);  // src: GUESS (medium)
                if (seq && seq->state) {
                    ((void (*)(char*, const char*, unsigned))&BGSSaveGameBuffer_SaveString)((char*)saveBuf, seq->name.data, 0);
                    BSAnimGroupSequence_SaveGame(seq, saveBuf, scaledWeight);
                    ++activeCount;
                }
            }
        }
    }
    return ((unsigned long long (*)(char*, unsigned, unsigned))&BGSSaveGameBuffer_WriteVariableSizedInt)((char*)saveBuf, activeCount, markerOffset);
}

// sub_1402e3270  name: TESObjectREFR::LoadControllerManager  // src: LE_MAP (?LoadControllerManager@TESObjectREFR@@SAXPAVNiControllerManager@@PAVBGSLoadGameBuffer@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void TESObjectREFR::LoadControllerManager(NiControllerManager* self, BGSLoadGameBuffer* seq /* src: GUESS (medium) */, float t /* src: GUESS (medium) */) {
    SKD_FN(1402e3270);
    if (t == -1.0f) t = fCellAppTime;
    u32 n = seq->ReadVarCount();  // src: GUESS (medium) -- sequence name count
    if (self) {
        for (u32 i = 0; i < F_(u32, (char*)self, 0x6c); ++i) {  // src: GUESS (low) -- loop index
            char* c = F_(char**, (char*)self, 0x60)[i];
            VF(c, 0x128, void(char*, float, int))(c, 0.0f, 0);
        }
        if (n) self->flags |= 8;  // flags at 0x10: has sequences
    }
    bool any = false;  // src: GUESS (medium) -- set once a sequence was handled
    TESObjectREFR* ref = BGSLoadFormData_GetReference(&static_cast<BGSLoadFormBuffer*>(seq)->formID);  // src: GUESS (medium) -- owning reference
    BSFadeNode* ctrl = 0;  // src: GUESS (medium) -- animation-event controller [retyped ctrl -> BSFadeNode: GUESS (confidence: medium), read off the code]
    bool door;  // src: GUESS (medium) -- door-like reference
    if (!ref) {
        door = false;
    } else if (((char*)ref) == tls_backgroundLoadingRef) {
        ctrl = (BSFadeNode*)tls_backgroundLoading3D;
        door = BGSOpenCloseForm_IsOpenCloseForm(ref->data.objectReference);
    } else {
        if (ref->loadedData) ctrl = (BSFadeNode*)F_(char*, (*(char**)&ref->loadedData), 0x68);
        door = BGSOpenCloseForm_IsOpenCloseForm(ref->data.objectReference);
    }
    if (!n) return;
    for (u64 k = n; k; --k) {  // src: GUESS (low) -- remaining name count
        FixedStr name;  // src: GUESS (medium) -- current BSFixedString
        seq->LoadStringA_140637c30(&name);
        bool handled = false;  // src: GUESS (medium) -- sequence found in self
        if (self && F_(u16, (char*)self, 0x5a)) {
            for (u32 i = 0; i < F_(u16, (char*)self, 0x5a); ++i) {  // src: GUESS (low) -- loop index
                BSAnimGroupSequence* s = ((BSAnimGroupSequence*)self->sequenceArray.data[i]);  // src: GUESS (medium) -- matched sequence
                if (!s || (u64)s->name.data != name.v) continue;
                if (door) {
                    if (name.v == BGSOpenCloseForm_OpenStringSC) {
                        bool c = BGSSaveLoadGame_GetChange(pSaveLoadGame, (char*)ref, 0x400000);  // src: GUESS (low) -- open state
                        BaseExtraList* fl = (BaseExtraList*)(&ref->extraList);  // src: GUESS (low) -- open state flags
                        bool r = c ? !ExtraDataList_GetAction(fl, 8) : ExtraDataList_GetAction(fl, 8);  // src: GUESS (low) -- toggled state
                        if (r)
                            ref->RemoveChange(0x800000);
                        else
                            ref->AddChange(0x800000);
                        ExtraDataList_SetExtraFlags(fl, 4);
                    } else if (name.v == BGSOpenCloseForm_CloseStringSC) {
                        bool c = BGSSaveLoadGame_GetChange(pSaveLoadGame, (char*)ref, 0x400000);  // src: GUESS (low) -- close state
                        BaseExtraList* fl = (BaseExtraList*)(&ref->extraList);  // src: GUESS (low) -- open state flags
                        bool r = c ? !ExtraDataList_GetAction(fl, 8) : ExtraDataList_GetAction(fl, 8);  // src: GUESS (low) -- toggled state
                        if (r)
                            ref->AddChange(0x800000);
                        else
                            ref->RemoveChange(0x800000);
                        fl->ClearLoadFlags(4);
                    }
                }
                if ((u32)s->state == 0) s->Activate(0, 0, 1.0f, 0.0f, 0, false);
                BSAnimGroupSequence_LoadBinary(s, seq, t);
                if (ctrl && BSUtilities_HasParticleSystem((char*)ctrl)) {
                    float end = s->offset + t;  // src: GUESS (low) -- sequence end time
                    float at = t - end;  // src: GUESS (low) -- first event time
                    at = at > 0.0f ? at : 0.0f;
                    float step = end * 0.05f;  // src: GUESS (low) -- event interval
                    step = step > 0.0166666f ? step : 0.0166666f;
                    for (; at < t; at += step) {
                        TimeEvt e;  // src: GUESS (medium) -- time event
                        e.t = at;
                        e.kind = 0;
                        NiAVObject_UpdateSelected((char*)ctrl, &e);
                    }
                }
                handled = true;
                any = true;
                break;
            }
        }
        if (!handled) {
            TempSeq tmp;  // src: GUESS (medium) -- temporary sequence for unknown names
            BSAnimGroupSequence_LoadBinary((BSAnimGroupSequence*)(&tmp), seq, t);
        }
    }
    if (any && ctrl) {
        bhkNiCollisionObject_ResetSim((char*)ctrl, true);
        TimeEvt e;  // src: GUESS (medium) -- finish event
        e.t = t;
        e.kind = 1;
        NiAVObject_Update((char*)ctrl, &e);
    }
}

// sub_1402e6190  name: TESObjectREFR::DetachAddonNodes  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectREFR::DetachAddonNodes: goes down a node tree and detaches the add-on nodes; stands before HasAddonNodes; projectiles turn their particles off with it)
// static
void TESObjectREFR::DetachAddonNodes(NiNode* self) {
    SKD_FN(1402e6190);
    if (!self)
        return;
    unsigned int index = 0;  // src: GUESS (medium) loop index over children
    while (index < self->children.freeIdx) {
        NiAVObject* child = ((NiAVObject**)self->children.data)[(size_t)index];  // src: GUESS (medium) array element
        bool advance = true;  // src: GUESS (high) cleared when a slot is removed
        if (child) {
            NiNode* sub = (NiNode*)(char*)child->AsNode();  // src: GUESS (medium) vtbl[3] result
            if (sub) {
                Struct_1402e6190_chain* chain = (Struct_1402e6190_chain*)sub->GetRTTI();  // src: GUESS (medium) vtbl[2] chain head
                bool found = false;  // src: GUESS (high) sentinel match flag
                while (chain) {
                    if (chain == (void*)BSValueNode_ms_RTTI) {
                        found = true;
                        break;
                    }
                    chain = chain->next;
                }
                if (found) {
                    // remove self slot; the next child shifts into index, so do not advance
                    (*(const NiNode_vtbl**)(self))->DetachChildAt2(self, index);
                    advance = false;
                } else {
                    TESObjectREFR_DetachAddonNodes(sub);
                }
            }
        }
        if (advance)
            index++;
    }
}

// sub_1402f3550  name: TESObjectREFR::GetDistant3DDataFromFile  // src: FO4_PDB (?GetDistant3DDataFromFile@TESObjectREFR@@SA_NPEAVTESFile@@PEAUDISTANT_3D_REF_DATA@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 15.1)
// static
bool TESObjectREFR::GetDistant3DDataFromFile(TESFile* self, void* out__p__p) {
    SKD_FN(1402f3550);
    Opaque_1402f3550_out__p* out__p = (Opaque_1402f3550_out__p*)out__p__p;
    OutputData* out /* src: GUESS (medium) */ = (OutputData*)out__p;
    if (!out || !self || self->GetTESForm() != 0x3Du) {
        return false;
    }

    // Zero the whole output record before parsing subchunks.
    Struct_1402f3550_rawOut* rawOut = (Struct_1402f3550_rawOut*)out;  // src: GUESS (medium) (alias for zeroing the record)
    rawOut->unk00 = 0;
    rawOut->unk08 = 0;
    rawOut->unk10 = 0;
    rawOut->unk18 = 0;
    rawOut->unk20 = 0;

    float xscl = 1.0f;  // src: GUESS (medium) (XSCL scale, default 1.0)
    XlodData xlod;  // src: GUESS (medium) (XLOD LOD bounds)
    xlod.lo64 = 0;
    xlod.z = 0.97000003f;

    DataChunk data;  // src: GUESS (high) (DATA position and rotation)
    Struct_1402f3550_rawData* rawData = (Struct_1402f3550_rawData*)(&data);  // src: GUESS (medium) (alias for zeroing DATA)
    rawData->unk00 = 0;
    rawData->unk08 = 0;
    rawData->unk10 = 0;

    unsigned tag = self->GetCurrentSubRecordType();  // src: GUESS (high) (current subrecord type)
    if (tag) {
        for (;;) {
            if (tag == 0x41544144u) {
                self->ReadData(&data, 0x18u);
                if (self->isBigEndian) {
                    bswap_float(&data.posX);
                    bswap_float(&data.posY);
                    bswap_float(&data.posZ);
                    bswap_float(&data.rotX);
                    bswap_float(&data.rotY);
                    bswap_float(&data.rotZ);
                }
                break;
            }
            if (tag == 0x444F4C58u) {
                self->ReadData(&xlod, 0xCu);
                if (self->isBigEndian) {
                    bswap_float(&xlod.x);
                    bswap_float(&xlod.y);
                    bswap_float(&xlod.z);
                }
            } else if (tag == 0x454D414Eu) {
                unsigned formId = 0;  // src: GUESS (high) (NAME form ID)
                self->ReadData(&formId, 4u);
                if (self->isBigEndian) {
                    formId = _byteswap_ulong(formId);
                }
                out->form = TESForm_GetFormByNumericID(formId);
            } else if (tag == 0x4C435358u) {
                self->ReadData(&xscl, 4u);
                if (self->isBigEndian) {
                    bswap_float(&xscl);
                }
            }

            if (!self->NextChunk()) {
                break;
            }
            tag = self->GetCurrentSubRecordType();
            if (!tag) {
                break;
            }
        }
    }

    if (!out->form) {
        return false;
    }

    const float kMaxLod = 0.97000003f;  // src: GUESS (medium) (upper clamp for LOD offsets)
    float lodX = (xlod.x + 1.0f) * 0.5f;  // src: GUESS (medium) (remapped LOD X offset)
    if (lodX >= kMaxLod) {
        lodX = kMaxLod;
    }
    float lodY = (xlod.y + 1.0f) * 0.5f;  // src: GUESS (medium) (remapped LOD Y offset)
    if (lodY >= kMaxLod) {
        lodY = kMaxLod;
    }
    float lodZ = (xlod.z + 1.0f) * 0.5f;  // src: GUESS (medium) (remapped LOD Z offset)
    if (lodZ >= kMaxLod) {
        lodZ = kMaxLod;
    }

    int ix = data.posX;  // src: GUESS (medium) (integer cell part of X)
    int iy = data.posY;  // src: GUESS (medium) (integer cell part of Y)
    int iz = data.posZ;  // src: GUESS (medium) (integer cell part of Z)

    out->posX = static_cast<float>(ix) + lodX;
    float scaled = xscl * 100.0f;  // src: GUESS (medium) (scale converted to engine units)
    out->posY = static_cast<float>(iy) + lodY;
    out->posZ = static_cast<float>(iz) + lodZ;

    __m128 vScaled = _mm_set_ss(scaled);  // src: GUESS (low) (scalar copy for truncation check)
    int iScaled = _mm_cvtt_ss2si(vScaled);  // src: GUESS (low) (truncated scale)
    if (iScaled != static_cast<int>(0x80000000u)) {
        float fScaled = iScaled;  // src: GUESS (low) (truncated scale as float)
        if (fScaled != scaled) {
            iScaled -= (_mm_movemask_ps(_mm_unpacklo_ps(vScaled, vScaled)) & 1);
            scaled = iScaled;
        }
    }

    out->scale = scaled + kMaxLod;
    out->rotX = data.rotX;
    out->rotY = data.rotY;
    out->rotZ = data.rotZ;
    return true;
}
