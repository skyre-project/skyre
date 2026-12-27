// NiPSysEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitter.h
#include "types/NiPSysData.h"
#include "types/NiPoint3.h"
#include "types/NiPSysMeshEmitter.h"
#include <intrin.h>
#include "types/NiPSysModifier.h"
#include "types/NiPSysEmitter.h"
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"
#include "types/NiParticleSystem.h"
#include "types/NiParticlesData.h"
#include "types/NiParticles.h"
#include <stdint.h>
#include <windows.h>
#include "types/BSTriShape.h"
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_NiParticlesData_color_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiParticlesData_color_el_2 {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140fa03b0_vertices_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fa03b0_vertices_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_140fa03b0_vertices_el) == 0xC, "Struct_140fa03b0_vertices_el layout");
}

namespace {
// Struct_140fa03b0_particle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa03b0_particle {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x2];
    unsigned short unk1C;  // 1C
    unsigned char _pad_1E[0x2];
};
static_assert(sizeof(Struct_140fa03b0_particle) == 0x20, "Struct_140fa03b0_particle layout");
}
extern "C" void NiColorA_LoadBinary_f31c0(void* color /* src: GUESS (medium) */, NiStream* stream /* src: GUESS (medium) */);  // 140ef31c0
namespace {
typedef int (*StreamFn)(void*, void*, int, int*, int);
__forceinline int Call4(char* o, char* d, int* p) {
    return ((StreamFn)((NiBinaryStream*)o)->_readFn)(o, d, 4, p, 1);
}
}
extern "C" void NiColorA_SaveBinary_f32b0(float* value /* src: GUESS (low) */, NiStream* a2);  // 140ef32b0
extern "C" __declspec(dllimport) int __cdecl rand(void);
extern "C" __int64 NiParticleSystem_InitializeNewParticle(NiParticleSystem* self, unsigned short w, void* p);  // 140f999c0
extern "C" float DAT_1420cf0b0;
extern "C" unsigned short DAT_141a62788;
extern "C" float DAT_1417ff7d8;
extern "C" float DAT_14331c6f0[];
extern "C" float DAT_14331cef0[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char DAT_141a60370[];
namespace {
struct TmpGuard {
    char* v;
    ~TmpGuard() { BSFixedString_Release((clib::BSFixedString*)&v); }
};
}
extern "C" __declspec(align(16)) char DAT_1420ceed0[];
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" float* NiTransform_times(float* A, float* out, float* B);  // 1403059a0
extern "C" void NiPoint3_Unitize(float* v);  // 1402b6540

// sub_140f9fdc0  name: NiPSysEmitter::CopyMembers  // src: FO4_PDB (NiPSysEmitter::CopyMembers, Diaphora partial match (Same low complexity and names, ratio 0.803), agrees with candidate rank 1)
// Calls sub_140fa0f00(src,dst), copies struct fields 0x34..0x68 from src to dst, returns field 0x60.
unsigned int NiPSysEmitter::CopyMembers(char* dst /* src: GUESS (medium) */, void* kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140f9fdc0);
    this->NiPSysModifier::CopyMembers((NiPSysModifier*)dst, kCloning);
    ((NiPSysEmitter*)dst)->speed = this->speed;
    ((NiPSysEmitter*)dst)->speedVar = this->speedVar;
    ((NiPSysEmitter*)dst)->declination = this->declination;
    ((NiPSysEmitter*)dst)->declinationVar = this->declinationVar;
    ((NiPSysEmitter*)dst)->planarAngle = this->planarAngle;
    ((NiPSysEmitter*)dst)->planarAngleVar = this->planarAngleVar;
    // 16-byte block copy of fields 0x4c..0x5b
    _mm_storeu_si128((__m128i*)&((NiPSysEmitter*)dst)->initialColorR, _mm_loadu_si128((const __m128i*)&this->initialColorR));
    ((NiPSysEmitter*)dst)->initialRadius = this->initialRadius;
    ((NiPSysEmitter*)dst)->lifeSpan = this->lifeSpan;
    ((NiPSysEmitter*)dst)->lifeSpanVar = this->lifeSpanVar;
    unsigned int result = *(unsigned int*)&this->radiusVar;  // src: GUESS (medium)
    *(unsigned int*)&((NiPSysEmitter*)dst)->radiusVar = result;
    return result;
}

// sub_140f9fe30  name: NiPSysEmitter::LoadBinary  // src: FO4_PDB (NiPSysEmitter::LoadBinary, vttail_end sim 0.69)
// sub_140f9fe30: serializes a block of 4-byte fields from a1 through the stream at a2+0x298, with a version-gated field.
void NiPSysEmitter::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f9fe30);
    int size;  // src: GUESS (medium)  // 4-byte field size passed to the stream
    this->NiPSysModifier::LoadBinary(stream);
    NiBinaryStream* ioStr1 = stream->iStr;  // src: GUESS (low)
    size = 4;
    int written1 = Call4((char*)ioStr1, (char*)&this->speed, &size);  // src: GUESS (low)
    size = 4;
    *(int*)&ioStr1->_absoluteCurrentPos += written1;

    NiBinaryStream* ioStr2 = stream->iStr;  // src: GUESS (low)
    int written2 = Call4((char*)ioStr2, (char*)&this->speedVar, &size);  // src: GUESS (low)
    size = 4;
    *(int*)&ioStr2->_absoluteCurrentPos += written2;

    NiBinaryStream* ioStr3 = stream->iStr;  // src: GUESS (low)
    int written3 = Call4((char*)ioStr3, (char*)&this->declination, &size);  // src: GUESS (low)
    size = 4;
    *(int*)&ioStr3->_absoluteCurrentPos += written3;

    NiBinaryStream* ioStr4 = stream->iStr;  // src: GUESS (low)
    int written4 = Call4((char*)ioStr4, (char*)&this->declinationVar, &size);  // src: GUESS (low)
    size = 4;
    *(int*)&ioStr4->_absoluteCurrentPos += written4;

    NiBinaryStream* ioStr5 = stream->iStr;  // src: GUESS (low)
    int written5 = Call4((char*)ioStr5, (char*)&this->planarAngle, &size);  // src: GUESS (low)
    size = 4;
    *(int*)&ioStr5->_absoluteCurrentPos += written5;

    NiBinaryStream* ioStr6 = stream->iStr;  // src: GUESS (low)
    *(int*)&ioStr6->_absoluteCurrentPos += Call4((char*)ioStr6, (char*)&this->planarAngleVar, &size);

    NiColorA_LoadBinary_f31c0(&this->initialColorR, stream);

    NiBinaryStream* ioStr7 = stream->iStr;  // src: GUESS (low)
    size = 4;
    *(int*)&ioStr7->_absoluteCurrentPos += Call4((char*)ioStr7, (char*)&this->initialRadius, &size);

    // version-gated field, present from NIF 20.0.0.2 onward
    if (stream->nifMaxVersion >= 0xA030002u) {
        NiBinaryStream* ioStr8 = stream->iStr;  // src: GUESS (low)
        size = 4;
        *(int*)&ioStr8->_absoluteCurrentPos += Call4((char*)ioStr8, (char*)&this->radiusVar, &size);
    }

    NiBinaryStream* ioStr9 = stream->iStr;  // src: GUESS (low)
    size = 4;
    int written9 = Call4((char*)ioStr9, (char*)&this->lifeSpan, &size);  // src: GUESS (low)
    size = 4;
    *(int*)&ioStr9->_absoluteCurrentPos += written9;

    NiBinaryStream* ioStr10 = stream->iStr;  // src: GUESS (low)
    int result = Call4((char*)ioStr10, (char*)&this->lifeSpanVar, &size);  // src: GUESS (medium)
    *(int*)&ioStr10->_absoluteCurrentPos += result;
    return;
}

// sub_140fa0070  name: NiPSysEmitter::SaveBinary  // src: LE_MAP (?SaveBinary@NiPSysEmitter@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fa0070: six-field stream-read helper at a1+0x34..0x48, sub call at 0x4c, four more reads 0x5c..0x68.
void NiPSysEmitter::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fa0070);
    int size;  // src: GUESS (medium)
    NiBinaryStream* outStream1;  // src: GUESS (low)
    int written1;  // src: GUESS (low)
    this->NiPSysModifier::SaveBinary(stream);
    outStream1 = stream->oStr;
    size = 4;
    written1 = (((int (*)(void*, void*, int, int*, int))outStream1->_writeFn))(outStream1, &this->speed, 4, &size, 1);
    size = 4;
    *(int*)&outStream1->_absoluteCurrentPos += written1;

    NiBinaryStream* outStream2 = stream->oStr;  // src: GUESS (low)
    int written2 = (*(int (**)(void*, void*, int, int*, int))(&outStream2->_writeFn))(outStream2, &this->speedVar, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&outStream2->_absoluteCurrentPos += written2;

    NiBinaryStream* outStream3 = stream->oStr;  // src: GUESS (low)
    int written3 = (*(int (**)(void*, void*, int, int*, int))(&outStream3->_writeFn))(outStream3, &this->declination, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&outStream3->_absoluteCurrentPos += written3;

    NiBinaryStream* outStream4 = stream->oStr;  // src: GUESS (low)
    int written4 = (*(int (**)(void*, void*, int, int*, int))(&outStream4->_writeFn))(outStream4, &this->declinationVar, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&outStream4->_absoluteCurrentPos += written4;

    NiBinaryStream* outStream5 = stream->oStr;  // src: GUESS (low)
    int written5 = (*(int (**)(void*, void*, int, int*, int))(&outStream5->_writeFn))(outStream5, &this->planarAngle, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&outStream5->_absoluteCurrentPos += written5;

    NiBinaryStream* outStream6 = stream->oStr;  // src: GUESS (low)
    int written6 = (*(int (**)(void*, void*, int, int*, int))(&outStream6->_writeFn))(outStream6, &this->planarAngleVar, 4, &size, 1);  // src: GUESS (low)
    *(int*)&outStream6->_absoluteCurrentPos += written6;

    NiColorA_SaveBinary_f32b0(&this->initialColorR, stream);

    NiBinaryStream* outStream7 = stream->oStr;  // src: GUESS (low)
    size = 4;
    int written7 = (*(int (**)(void*, void*, int, int*, int))(&outStream7->_writeFn))(outStream7, &this->initialRadius, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&outStream7->_absoluteCurrentPos += written7;

    NiBinaryStream* outStream8 = stream->oStr;  // src: GUESS (low)
    int written8 = (*(int (**)(void*, void*, int, int*, int))(&outStream8->_writeFn))(outStream8, &this->radiusVar, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&outStream8->_absoluteCurrentPos += written8;

    NiBinaryStream* outStream9 = stream->oStr;  // src: GUESS (low)
    int written9 = (*(int (**)(void*, void*, int, int*, int))(&outStream9->_writeFn))(outStream9, &this->lifeSpan, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&outStream9->_absoluteCurrentPos += written9;

    NiBinaryStream* outStream10 = stream->oStr;  // src: GUESS (low)
    int lastWritten = (*(int (**)(void*, void*, int, int*, int))(&outStream10->_writeFn))(outStream10, &this->lifeSpanVar, 4, &size, 1);  // src: GUESS (low)
    *(int*)&outStream10->_absoluteCurrentPos += lastWritten;
    return;  // src: GUESS (low)
}

// sub_140fa0290  name: NiPSysEmitter::IsEqual  // src: FO4_PDB (NiPSysEmitter::IsEqual, vttail_end sim 0.85)
// sub_140fa0290: returns true if sub_140fa1140 succeeds and floats [0xD..0x1A] of both objects are equal.
bool NiPSysEmitter::IsEqual(NiObject* other__p /* src: GUESS (medium) */) {
    SKD_FN(140fa0290);
    NiPSysEmitter* other = (NiPSysEmitter*)other__p;
    return this->NiPSysModifier::IsEqual(other)  // base IsEqual(this, other): retail passes both on
           && this->speed == other->speed && this->speedVar == other->speedVar && this->declination == other->declination && this->declinationVar == other->declinationVar && this->planarAngle == other->planarAngle && this->planarAngleVar == other->planarAngleVar && this->initialColorR == other->initialColorR && this->initialColorG == other->initialColorG && this->initialColorB == other->initialColorB && this->initialColorA == other->initialColorA && this->initialRadius == other->initialRadius && this->radiusVar == other->radiusVar && this->lifeSpan == other->lifeSpan && this->lifeSpanVar == other->lifeSpanVar;
}

// sub_140fa0380  name: NiPSysEmitter::Update  // src: FO4_PDB (NiPSysEmitter::Update, obj order: same position between paired neighbours, sim 1.00)
// sub_140fa0380: returns (vcall(a3, +0x130) as u16 != 0)
bool NiPSysEmitter::Update(NiParticleSystem* unusedArg /* src: GUESS (high) */, NiParticlesData* a3) {
    SKD_FN(140fa0380);
    return a3->GetActiveVertexCount() != 0;
}

// sub_140fa03b0  name: NiPSysEmitter::EmitParticles  // src: FO4_PDB (NiPSysEmitter::EmitParticles, obj order: same position between paired neighbours, sim 0.72)
// sub_140fa03b0: NiParticleSystem emitter particle spawn loop
void NiPSysEmitter::EmitParticles(float currentTime /* src: GUESS (medium) */, unsigned int emitBudget /* src: GUESS (low) */, float* ages /* src: GUESS (medium) */) {
    SKD_FN(140fa03b0);
    NiParticles* owner = (NiParticles*)this->target;
    NiParticlesData* data = owner->particleData;  // src: GUESS (medium) (NiParticlesData block, read at fixed offsets)
    float* sizes = (float*)data->radii;  // src: GUESS (medium) (per-particle size array)
    unsigned int* scales = (unsigned int*)data->sizes;  // src: GUESS (medium) (per-particle scale array)
    unsigned char* texIndices = (unsigned char*)data->textureIndices;  // src: GUESS (medium) (per-particle subtexture index)
    unsigned int numSubtex = data->subTextureOffsetsCount;  // src: GUESS (medium) (subtexture count for modulo)

    // fractional emission carried over in unk30
    float exactCount = (float)(unsigned int)emitBudget * NiParticles_fGlobalEmissionScaleS + this->emissionRemainder;  // src: GUESS (medium)
    unsigned int count = (unsigned int)(__int64)exactCount;  // src: GUESS (medium)
    this->emissionRemainder = exactCount - (float)count;

    if (count != 0) {
        NiPoint3* vertices = data->positions;  // src: GUESS (medium) (per-particle vertex positions) [retyped vertices -> NiPoint3: GUESS (confidence: medium), read off the code]
        char* colors = (char*)data->color;  // src: GUESS (medium) (per-particle color array)
        unsigned int i = 0;  // src: GUESS (high) (loop counter)
        do {
            float age = *ages;  // src: GUESS (medium)
            float lifeSpan = ((float)rand() * 0.000030518509f - 0.5f) * this->lifeSpanVar + this->lifeSpan;  // src: GUESS (medium)
            if (lifeSpan <= 0.0f)
                lifeSpan = 0.000001f;

            if (age <= lifeSpan) {
                unsigned short idx = ((NiPSysData*)data)->AddParticle();  // src: GUESS (medium) (free particle slot index)
                if (idx == kInt16_65535_copy2)
                    break;

                uintptr_t uIdx = idx;  // src: GUESS (medium)
                Struct_140fa03b0_particle* particle = &((Struct_140fa03b0_particle*)(((NiPSysData*)data)->particleInfo))[uIdx];  // src: GUESS (medium) (32-byte particle record)

                float speed = ((float)rand() * 0.000030518509f - 0.5f) * this->speedVar + this->speed;  // src: GUESS (medium)
                float decl = ((float)rand() * 0.000061037019f - 1.0f) * this->declinationVar + this->declination;  // src: GUESS (low) (declination angle)
                float plan = ((float)rand() * 0.000061037019f - 1.0f) * this->planarAngleVar + this->planarAngle;  // src: GUESS (low) (planar angle)

                int declIdx = (int)(decl * kFloat_81p48733) & 0x1FF;  // src: GUESS (medium) (index into sin/cos tables)
                int planIdx = (int)(plan * kFloat_81p48733) & 0x1FF;  // src: GUESS (medium) (index into sin/cos tables)

                float sinDecl = g_TESObjectLIGH_Update_data[declIdx];  // src: GUESS (low)
                float vx = sinDecl * g_UpdateBranchAnimations_Impl_data[planIdx] * speed;  // src: GUESS (medium) (velocity x)
                float vy = sinDecl * g_TESObjectLIGH_Update_data[planIdx] * speed;  // src: GUESS (medium) (velocity y)
                float vz = speed * g_UpdateBranchAnimations_Impl_data[declIdx];  // src: GUESS (medium) (velocity z)

                particle->unk00 = vx;
                particle->unk04 = vy;
                particle->unk08 = vz;
                particle->unk18 = 0;
                particle->unk1C = 0xFFFF;
                particle->unk0C = age;
                particle->unk10 = lifeSpan;

                ((void (*)(char*, char*, char*))(*(const NiPSysEmitter_vtbl**)this)->ComputeInitialPositionAndVelocity)((char*)this, (char*)((Struct_140fa03b0_vertices_el*)vertices)[uIdx].unk00, (char*)particle);

                if (colors) {
                    _mm_storeu_ps((float*)&((Struct_NiParticlesData_color_el_2*)colors)[(uintptr_t)((unsigned int)uIdx * 2)], _mm_loadu_ps(&this->initialColorR));
                }
                if (sizes) {
                    float r = ((float)rand() * 0.000061037019f - 1.0f) * this->radiusVar + this->initialRadius;  // src: GUESS (medium) (randomized size)
                    sizes[uIdx] = r * this->scale * this->target->emitScale;
                }
                if (scales) {
                    scales[uIdx] = 0x3F800000;
                }
                if (texIndices) {
                    texIndices[uIdx] = (unsigned int)rand() % numSubtex;
                }

                particle->unk14 = currentTime - particle->unk0C;
                NiParticleSystem_InitializeNewParticle(this->target, idx, vertices);  // ApplyModifiers on the target system
            }
            ++i;
            ++ages;
        } while (i < count);
    }
}

// sub_140fa0790  name: NiPSysEmitter::NiPSysEmitter  // src: FO4_PDB (NiPSysEmitter::NiPSysEmitter, obj order: same position between paired neighbours, sim 0.65)
// NiPSysEmitter ctor-like init: builds temp from str, calls helper, fills emitter fields.
NiPSysEmitter* NiPSysEmitter::Construct_140fa0790(const char* str /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, float init34 /* src: GUESS (low) */, float init38 /* src: GUESS (low) */, float init3C /* src: GUESS (low) */, float init40 /* src: GUESS (low) */, float init44 /* src: GUESS (low) */, float init48 /* src: GUESS (low) */, float* init4CVec /* src: GUESS (low) */, float init5C /* src: GUESS (low) */, float init64 /* src: GUESS (low) */, float init68 /* src: GUESS (low) */, float init60 /* src: GUESS (low) */) {
    SKD_FN(140fa0790);
    TmpGuard g;  // src: GUESS (medium) temp holder released by the guard dtor
    g.v = (char*)this;
    char** nameHandle = BSFixedString_ctor_b0f90(&g.v, str);  // src: GUESS (low) result of the string helper
    this->Construct_140fa12f0(nameHandle, flags);
    (*(void**)this) = NiPSysEmitter_vftable;
    this->emissionRemainder = 0.5f;  // 0.5f default, stored as raw bits
    this->speed = init34;
    this->speedVar = init38;
    this->declination = init3C;
    this->declinationVar = init40;
    this->planarAngle = init44;
    this->planarAngleVar = init48;
    _mm_storeu_ps(&this->initialColorR, _mm_loadu_ps(init4CVec));
    this->initialRadius = init5C;
    this->radiusVar = init60;
    this->lifeSpan = init64;
    this->lifeSpanVar = init68;
    this->scale = 1.0f;  // 1.0f default, stored as raw bits
    return this;
}

// sub_140fa08a0  name: NiPSysEmitter::NiPSysEmitter  // src: LE_MAP (??0NiPSysEmitter@@IAE@XZ, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// NiPSysEmitter constructor: base init call, vtable and field defaults, returns this.
NiPSysEmitter* NiPSysEmitter::Construct_140fa08a0() {
    SKD_FN(140fa08a0);
    this->Construct_140fa12b0();  // NiPSysModifier base ctor runs first
    *(long long*)&this->emissionRemainder = 0x3f000000;
    (*(const NiPSysEmitter_vtbl**)this) = (const NiPSysEmitter_vtbl*)NiPSysEmitter_vftable;  // vtable at offset 0
    *(long long*)&this->speedVar = 0;
    *(long long*)&this->declinationVar = 0;
    *(unsigned int*)&this->planarAngleVar = 0;
    __m128 defaults = *(__m128*)NiColorA_WHITE;  // src: GUESS (low)
    *(long long*)&this->lifeSpan = 0;
    *(long long*)&this->initialRadius = 0x3f800000;
    _mm_storeu_ps(&this->initialColorR, defaults);
    this->scale = 1.0f;
    return this;
}

// sub_140fa0900  name: NiPSysEmitter::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysEmitter@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiPSysEmitter::~NiPSysEmitter (src: FNV_XBOX_PDB))
// sub_140fa0900: calls sub_140fa1360((NiPSysModifier*)self); if (flag & 1) calls sub_1415a743c(self, 0x70); returns self.
NiPSysEmitter* NiPSysEmitter::DeletingDtor(unsigned int flag) {
    SKD_FN(140fa0900);
    this->Destruct();
    if ((flag & 1) != 0)
        ((void (*)(void*, int))&operator_delete_sized)(this, 0x70);
    return this;
}

// sub_140fb3e70  name: NiPSysMeshEmitter::TransformIntoCoordinateSpace  // src: FO4_PDB (?TransformIntoCoordinateSpace@NiPSysMeshEmitter@@IEAAXPEAVNiAVObject@@AEAVNiPoint3A@@1@Z, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 6.6)
// sub_140fb3e70: particle-emitter placement. Transforms the emission position a3 and direction a4 from the
// emitter's local space into the particle system's space (inverse of the target object's world transform composed
// with the system's transform a2), then re-randomises the direction according to the emitter direction type
// (a1+0xA0: 0 = keep, 1 = random unit direction scaled by the speed range, 2 = cone around a1+0xA8).
// NiTransform layout used here: float rotate[9] (+0), translate[3] (+0x24), scale (+0x30).
void NiPSysEmitter::PlaceParticleEmission(BSTriShape* target /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */, float* dir /* src: GUESS (medium) */) {
    SKD_FN(140fb3e70);
    if (!target)
        return;
    NiParticleSystem* emitterData = this->target;  // src: GUESS (medium)
    float* sysRot = (float*)&emitterData->world;  // src: GUESS (medium)
    float sysX = emitterData->world.translate.x;  // src: GUESS (medium)
    float sysZ = emitterData->world.translate.z;  // src: GUESS (medium)
    float sysScale = 1.0f / emitterData->world.scale;  // src: GUESS (medium)
    float sysY = emitterData->world.translate.y;  // src: GUESS (medium)

    float targetXf[13];  // src: GUESS (medium)
    memcpy(targetXf, &target->world, sizeof(targetXf));

    // inverse of the system transform: R^T, 1/s, -(R^T t)/s
    float invSys[13];  // src: GUESS (medium)
    float r0 = sysRot[0], r1 = sysRot[1], r2 = sysRot[2], r3 = sysRot[3], r4 = sysRot[4], r5 = sysRot[5], r6 = sysRot[6], r7 = sysRot[7], r8 = sysRot[8];
    invSys[0] = r0;
    invSys[1] = r3;
    invSys[2] = r6;
    invSys[3] = r1;
    invSys[4] = r4;
    invSys[5] = r7;
    invSys[6] = r2;
    invSys[7] = r5;
    invSys[8] = r8;
    float nty = -sysY;
    float ntz = -sysZ;
    invSys[9] = (((-sysX * r0) + (r3 * nty)) + (ntz * r6)) * sysScale;
    invSys[10] = (((-sysX * r1) + (r4 * nty)) + (ntz * r7)) * sysScale;
    invSys[11] = (((-sysX * r2) + (r5 * nty)) + (ntz * r8)) * sysScale;
    invSys[12] = sysScale;

    float composed[13];  // src: GUESS (medium)
    NiTransform_times(invSys, composed, targetXf);

    float x = pos[0], y = pos[1], z = pos[2];
    float sc = composed[12];
    float px = (((composed[0] * x) + (composed[1] * y)) + (composed[2] * z)) * sc + composed[9];
    float py = (((composed[3] * x) + (composed[4] * y)) + (composed[5] * z)) * sc + composed[10];
    float pz = (((composed[6] * x) + (composed[7] * y)) + (composed[8] * z)) * sc + composed[11];
    pos[0] = px;
    pos[1] = py;
    pos[2] = pz;

    int emitType = static_cast<NiPSysMeshEmitter*>(this)->initVelocityType;  // src: GUESS (high)
    if (emitType == 0) {
        float dx = dir[0], dy = dir[1], dz = dir[2];
        dir[0] = ((composed[0] * dx) + (composed[1] * dy)) + (composed[2] * dz);
        dir[1] = ((composed[3] * dx) + (composed[4] * dy)) + (composed[5] * dz);
        dir[2] = ((composed[6] * dx) + (composed[7] * dy)) + (composed[8] * dz);
    } else if (emitType == 1) {
        dir[0] = (float)rand() * 6.103701889514923e-05f - 1.0f;
        dir[1] = (float)rand() * 6.103701889514923e-05f - 1.0f;
        dir[2] = (float)rand() * 6.103701889514923e-05f - 1.0f;
        NiPoint3_Unitize(dir);
        float speed = (((float)rand() * 3.0518509447574615e-05f) - 0.5f) * this->speedVar + this->speed;  // src: GUESS (medium)
        float v55 = speed * dir[0];
        float v56 = speed * dir[1];
        float v57 = speed * dir[2];
        dir[0] = v55;
        dir[1] = v56;
        dir[2] = v57;
    } else if (emitType == 2) {
        float cx = static_cast<NiPSysMeshEmitter*>(this)->emitAxis.x, cy = static_cast<NiPSysMeshEmitter*>(this)->emitAxis.y, cz = static_cast<NiPSysMeshEmitter*>(this)->emitAxis.z;
        float v[3];  // src: GUESS (medium)
        v[0] = ((composed[0] * cx) + (composed[1] * cy)) + (composed[2] * cz);
        v[1] = ((composed[3] * cx) + (composed[4] * cy)) + (composed[5] * cz);
        v[2] = ((composed[6] * cx) + (composed[7] * cy)) + (composed[8] * cz);
        float speed = (((float)rand() * 3.0518509447574615e-05f) - 0.5f) * this->speedVar + this->speed;  // src: GUESS (medium)
        NiPoint3_Unitize(v);
        dir[0] = v[0] * speed;
        dir[1] = v[1] * speed;
        dir[2] = v[2] * speed;
    }
}
