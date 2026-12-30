// BSParticleShaderEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSParticleShaderEmitter.h
#include "types/MemoryManager.h"
#include "types/BSParticleShaderProperty.h"
#include "types/NiRefObject.h"
#include "types/BSParticleShaderEmitter.h"
#include "types/BSParticleShaderCollisionEmitter.h"
#include <stdint.h>
#include <math.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415351a0_pSlot_b: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1415351a0_pSlot_b {
    float positionX;                        // 00  src: GUESS (medium)
    unsigned int positionY;                 // 04  src: GUESS (low)
};
}

namespace {
// Struct_1415351a0_textureAnims: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1415351a0_textureAnims {
    unsigned char _pad_0[0x4];
    unsigned int frameRate;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_1415351a0_pTex: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1415351a0_pTex {
    unsigned char _pad_0[0x4];
    float positionX;                        // 04  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_1415351a0_animArr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1415351a0_animArr {
    unsigned char _pad_0[0x4];
    unsigned int frameRate;  // 04  src: GUESS (medium)
};
}
namespace {
// Struct_1415351a0_particle: the fields this code uses; src: SHAPE (class not known)
struct Struct_1415351a0_particle {
    unsigned char _pad_0[0x8];
    unsigned char particleSlots[0x24];          // 08  src: GUESS (medium)
    unsigned char atlasCell[4];             // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415351a0_particle) == 0x30, "Struct_1415351a0_particle layout");
}

namespace {
// Struct_141534ef0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141534ef0_self {
    unsigned char _pad_0[0x30];
    unsigned char particles[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141534ef0_self) == 0x38, "Struct_141534ef0_self layout");
}

namespace {
// Struct_1415351a0_pSlot: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1415351a0_pSlot {
    unsigned int positionZ;                 // 00  src: GUESS (low)
    float age;                        // 04  src: GUESS (low)
    float velocityX;                        // 08  src: GUESS (medium)
    float velocityY;                        // 0C  src: GUESS (medium)
    unsigned int velocityZ;                 // 10  src: GUESS (low)
    float ageScale;                        // 14  src: GUESS (medium)
    unsigned char _pad_18[0x18];
};
static_assert(sizeof(Struct_1415351a0_pSlot) == 0x30, "Struct_1415351a0_pSlot layout");
}

namespace {
// Struct_1415351a0_c: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415351a0_c {
    unsigned char _pad_0[0x88];
    unsigned char unk88;  // 88
};
static_assert(sizeof(Struct_1415351a0_c) == 0x89, "Struct_1415351a0_c layout");
}

namespace {
// Struct_1415351a0_c2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415351a0_c2 {
    unsigned char _pad_0[0x8C];
    float particleLifetime;  // 8C  src: GUESS (low) (field of BSParticleShaderProperty)
    unsigned char _pad_90[0x28];
    float birthPositionOffset;                        // B8  src: GUESS (low) (field of BSParticleShaderProperty)
    float birthPositionVarianceOffset;                        // BC  src: GUESS (low) (field of BSParticleShaderProperty)
};
static_assert(sizeof(Struct_1415351a0_c2) == 0xC0, "Struct_1415351a0_c2 layout");
}

// Opaque_1415355b0_allocPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415355b0_allocPtr;
extern "C" void BSParticleShaderEmitter_dtor_355b0(NiRefObject*);  // 1415355b0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
namespace {
struct ParticleEntry {
    uint32_t x;
    uint32_t y;
    uint32_t z;
    uint32_t w;
    uint64_t unk10;
    uint32_t unk18;
    float scaleX;
    float rotX;
    float rotY;
    float scaleY;
    uint8_t texX;
    uint8_t texY;
    uint16_t pad2E;
};
}
extern "C" __declspec(dllimport) int __cdecl rand(void);
extern "C" uint64_t NiParticles_RecordParticleUpdate(unsigned int count);  // 140f05630
extern "C" float DAT_1420cf0b0;
namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};
}
extern "C" char DAT_14181ded0[];
extern "C" char DAT_1417fffb8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long DAT_14331c620;

// sub_1402a0ba0  name: BSParticleShaderEmitter::~BSParticleShaderEmitter  // src: COMMONLIB (vtable slot 0x0: virtual ~BSParticleShaderEmitter())
BSParticleShaderEmitter* BSParticleShaderEmitter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402a0ba0);
    BSParticleShaderEmitter_dtor_355b0(this);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0xed0u);
    return this;  // src: GUESS (low)
}

// sub_141534ef0  name: BSParticleShaderEmitter::InitParticleData  // src: LE_MAP (?InitParticleData@BSParticleShaderEmitter@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141534ef0: initializes 78 particle entries at this+0x30 with randomized parameters
void BSParticleShaderEmitter::InitParticleData() {
    SKD_FN(141534ef0);
    BSParticleShaderCollisionEmitter* self = (BSParticleShaderCollisionEmitter*)this;
    BSParticleShaderProperty* cfg = self->property;  // src: GUESS (low)

    float ratioY = 0.0f;  // src: GUESS (low)
    float baseH = cfg->initialSpeedAlongNormal;  // src: GUESS (low)
    float ratioX = cfg->particleLifetimeVariance / cfg->particleLifetime;  // src: GUESS (low)
    if (baseH != 0.0f) {
        ratioY = cfg->initialSpeedAlongNormalVariance / baseH;
    }

    float meanRotSpeed = cfg->rotationSpeed;  // src: GUESS (low)
    float cc = cfg->rotationSpeedVariance;  // src: GUESS (low)
    float minB = meanRotSpeed - cc;  // src: GUESS (low)
    float maxB = cc + meanRotSpeed;  // src: GUESS (low)

    float meanInitialRot = cfg->particleShaderInitialRotation;  // src: GUESS (low)
    float initialRotVariance = cfg->intialRotationVariance;  // src: GUESS (low)
    float minA = meanInitialRot - initialRotVariance;  // src: GUESS (low)
    float maxA = initialRotVariance + meanInitialRot;  // src: GUESS (low)

    unsigned countA = *(unsigned int*)&cfg->textureCountU;  // src: GUESS (low)
    unsigned countB = *(unsigned int*)&cfg->textureCountV;  // src: GUESS (low)

    float minX = 1.0f - ratioX;  // src: GUESS (low)
    float maxX = ratioX + 1.0f;  // src: GUESS (low)
    float minY = 1.0f - ratioY;  // src: GUESS (low)
    float maxY = ratioY + 1.0f;  // src: GUESS (low)

    float rangeA = maxA - minA;  // src: GUESS (low)
    float baseA = minA * 0.017453292f;  // src: GUESS (low)
    float rangeB = maxB - minB;  // src: GUESS (low)
    float baseB = minB * 0.017453292f;  // src: GUESS (low)
    float rangeX = maxX - minX;  // src: GUESS (low)
    float rangeY = maxY - minY;  // src: GUESS (low)

    ParticleEntry* entry = (ParticleEntry*)((Struct_141534ef0_self*)self)->particles;  // src: GUESS (medium)
    for (int i = 0; i < 0x4E; ++i, ++entry) {  // src: GUESS (medium)
        entry->x = 0x7F7FFFFFu;
        entry->y = 0x7F7FFFFFu;
        entry->z = 0x7F7FFFFFu;
        entry->w = 0xC61C4000u;
        entry->unk10 = 0;
        entry->unk18 = 0;

        unsigned randScaleX = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFFu);  // src: GUESS (low)
        entry->scaleX = (float)randScaleX * 2.3283064e-10f * rangeX + minX;

        unsigned randRotX = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFFu);  // src: GUESS (low)
        entry->rotX = (float)randRotX * 4.0636613e-12f * rangeA + baseA;

        unsigned randRotY = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFFu);  // src: GUESS (low)
        entry->rotY = (float)randRotY * 4.0636613e-12f * rangeB + baseB;

        unsigned randScaleY = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFFu);  // src: GUESS (low)
        entry->pad2E = 0;
        entry->scaleY = (float)randScaleY * 2.3283064e-10f * rangeY + minY;

        entry->texX = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), countA);
        entry->texY = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), countB);
    }

    self->particleCount = 0;
}

// sub_1415351a0  name: BSParticleShaderEmitter::UpdateParticles  // src: FO4_PDB (?UpdateParticles@BSParticleShaderEmitter@@QEAAXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415351a0: updates 78 particle slots and their sub-frame animation state
uint64_t BSParticleShaderEmitter::UpdateParticles(float dt /* src: GUESS (low) */) {
    SKD_FN(1415351a0);
    uint32_t fltMaxBits = 0x7F7FFFFF;  // src: GUESS (medium) float max bit pattern
    float fltMax = *(float*)&fltMaxBits;  // src: GUESS (medium) FLT_MAX sentinel
    uint32_t neg10000Bits = 0xC61C4000;  // src: GUESS (medium) -10000.0f bit pattern
    float neg10000 = *(float*)&neg10000Bits;  // src: GUESS (medium) reset value for age

    BSParticleShaderProperty* cfg = ((BSParticleShaderCollisionEmitter*)this)->property;  // src: GUESS (medium) emitter property block
    float absA2 = fabsf(dt);  // src: GUESS (medium) |dt|

    int maxCount = (((BSParticleShaderCollisionEmitter*)this)->maxParticleRatio * 78.0f) * NiParticles_fGlobalEmissionScaleS;  // src: GUESS (medium) max live slots
    if (maxCount > 0x4E) {
        maxCount = 0x4E;
    }

    float spawnAcc = ((absA2 / cfg->particleLifetime) * (float)(unsigned)maxCount) + ((BSParticleShaderCollisionEmitter*)this)->generateReminder;  // src: GUESS (medium) accumulated spawn count
    int toSpawn = (int)(long long)spawnAcc;  // src: GUESS (medium) whole spawns this tick
    ((BSParticleShaderCollisionEmitter*)this)->generateReminder = spawnAcc - (float)(unsigned)toSpawn;

    Struct_1415351a0_pSlot* pSlot = (Struct_1415351a0_pSlot*)((Struct_1415351a0_particle*)this->instanceData)[0].particleSlots;  // src: GUESS (high) first particle slot
    int64_t animOff = 0;  // src: GUESS (medium) byte offset into texture anim array
    ptrdiff_t count = 0x4E;  // src: GUESS (high) 78 slots

    do {
        float newAge = dt + pSlot->age;  // src: GUESS (medium) advanced slot age
        BSParticleShaderProperty* curCfg = ((BSParticleShaderCollisionEmitter*)this)->property;  // src: GUESS (medium) emitter property block
        if (newAge < 0.0f || (newAge * pSlot->ageScale) > curCfg->particleLifetime) {
            if (((Struct_1415351a0_pSlot_b*)pSlot)[-1].positionX != fltMax) {
                *(uint32_t*)&((Struct_1415351a0_pSlot_b*)pSlot)[-1].positionX = 0x7F7FFFFF;
                *(uint32_t*)&((Struct_1415351a0_pSlot_b*)pSlot)[-1].positionY = 0x7F7FFFFF;
                pSlot->positionZ = 0x7F7FFFFF;
                pSlot->age = neg10000;
                *(uint64_t*)&pSlot->velocityX = 0;
                pSlot->velocityZ = 0;
                --(((BSParticleShaderCollisionEmitter*)this)->particleCount);
            }
            if (toSpawn && ((BSParticleShaderCollisionEmitter*)this)->particleCount < (uint32_t)maxCount) {
                Struct_1415351a0_c* c = (Struct_1415351a0_c*)((BSParticleShaderCollisionEmitter*)this)->property;  // src: GUESS (medium) emitter property block
                Vec3 pos = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) spawn position
                Vec3 vel = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) spawn velocity
                --toSpawn;

                typedef uint8_t(__fastcall * SpawnFn)(void*, uint8_t, Vec3*, Vec3*);
                SpawnFn fn = ((SpawnFn)(*(const BSParticleShaderEmitter_vtbl**)this)->Generate);  // src: GUESS (medium) vtbl slot 3 (Generate); class: GUESS (confidence: medium) (read, not recorded)
                if (fn(this, c->unk88, &pos, &vel)) {
                    int r = rand();  // src: GUESS (medium) random roll
                    float vx = vel.x;  // src: GUESS (medium) velocity x
                    float vy = vel.y;  // src: GUESS (medium) velocity y
                    float vz = vel.z;  // src: GUESS (medium) velocity z
                    Struct_1415351a0_c2* config = (Struct_1415351a0_c2*)((BSParticleShaderCollisionEmitter*)this)->property;  // src: GUESS (medium) emitter property block
                    float scale = ((((float)r * 0.000030518509f) - 0.5f) * config->birthPositionVarianceOffset) + config->birthPositionOffset;  // src: GUESS (low) randomised speed scale

                    pSlot->velocityX = vx;
                    pSlot->velocityY = vy;
                    *(float*)&pSlot->velocityZ = vz;
                    *(uint32_t*)&pSlot->age = 0;

                    ((Struct_1415351a0_pSlot_b*)pSlot)[-1].positionX = (vx * scale) + pos.x;
                    *(float*)&((Struct_1415351a0_pSlot_b*)pSlot)[-1].positionY = (vy * scale) + pos.y;
                    *(float*)&pSlot->positionZ = (vz * scale) + pos.z;

                    if (((BSParticleShaderCollisionEmitter*)this)->textureAnims) {
                        BSParticleShaderProperty* frameConfig = ((BSParticleShaderCollisionEmitter*)this)->property;  // src: GUESS (medium) emitter property block
                        int baseRate = *(int*)&frameConfig->animatedFrameCount;  // src: GUESS (low) base anim rate
                        unsigned int varRate = *(unsigned int*)&frameConfig->animatedFrameCountVariance;  // src: GUESS (low) anim rate variance
                        unsigned* rng1 = (unsigned*)GetSharedRandomGenerator();  // src: GUESS (low) RNG state
                        unsigned int rateJitter = BSRandom_UnsignedInt(rng1, varRate);  // src: GUESS (low) random rate offset
                        ((Struct_1415351a0_textureAnims*)((char*)(((BSParticleShaderCollisionEmitter*)this)->textureAnims) + animOff))->frameRate = baseRate + rateJitter;

                        BSParticleShaderProperty* startConfig = ((BSParticleShaderCollisionEmitter*)this)->property;  // src: GUESS (medium) emitter property block
                        int baseFrame = *(int*)&startConfig->animatedStartFrame;  // src: GUESS (low) base start frame
                        int varFrame = *(int*)&startConfig->animatedStartFrameVariance;  // src: GUESS (low) start frame variance
                        unsigned* rng2 = (unsigned*)GetSharedRandomGenerator();  // src: GUESS (low) RNG state
                        unsigned startJitter = BSRandom_UnsignedInt(rng2, 0xFFFFFFFF);  // src: GUESS (low) random roll
                        float vf = (float)(unsigned)varFrame;  // src: GUESS (low) frame variance as float
                        *(float*)((char*)((BSParticleShaderCollisionEmitter*)this)->textureAnims + animOff) = (((float)startJitter * 2.3283064e-10f) * vf) + (float)(unsigned)baseFrame;
                    }
                    ++(((BSParticleShaderCollisionEmitter*)this)->particleCount);
                }
            }
        } else {
            pSlot->age = newAge;
        }
        ++pSlot;
        animOff += 8;
        --count;
    } while (count);

    if (((BSParticleShaderCollisionEmitter*)this)->textureAnims) {
        int* c = (int*)((BSParticleShaderCollisionEmitter*)this)->property;  // src: GUESS (medium) emitter property block as int array
        char* pTex = (char*)((Struct_1415351a0_particle*)this->instanceData)[0].atlasCell;  // src: GUESS (medium) texture frame field of first slot
        unsigned int varLoop = *(int*)&((BSParticleShaderProperty*)c)->animatedLoopStartVariance;  // src: GUESS (low) loop variance
        int baseLoop = *(int*)&((BSParticleShaderProperty*)c)->animatedLoopStartFrame;  // src: GUESS (low) base loop count
        unsigned int gridDim = *(int*)&((BSParticleShaderProperty*)c)->textureCountU;  // src: GUESS (low) texture grid dimension
        float maxFrame = (float)(unsigned)c[0x37];  // src: GUESS (low) last frame index
        ptrdiff_t off = 0;  // src: GUESS (medium) byte offset into texture anim array
        ptrdiff_t loopCount = 0x4E;  // src: GUESS (high) 78 slots

        do {
            if (((Struct_1415351a0_pTex*)pTex)[-1].positionX != fltMax) {
                char* animArr = (char*)((BSParticleShaderCollisionEmitter*)this)->textureAnims;  // src: GUESS (medium) texture anim array
                Struct_1415351a0_c2* config = (Struct_1415351a0_c2*)((BSParticleShaderCollisionEmitter*)this)->property;  // src: GUESS (medium) emitter property block
                float curFrame = (((float)((Struct_1415351a0_animArr*)((char*)animArr + off))->frameRate / config->particleLifetime) * absA2) + *(float*)(animArr + off);  // src: GUESS (medium) current frame
                if (curFrame > maxFrame) {
                    unsigned* rng = (unsigned*)GetSharedRandomGenerator();  // src: GUESS (low) RNG state
                    int r = BSRandom_UnsignedInt(rng, varLoop);  // src: GUESS (low) loop jitter
                    animArr = (char*)((BSParticleShaderCollisionEmitter*)this)->textureAnims;
                    curFrame = (float)(unsigned)(baseLoop + r) + (curFrame - maxFrame);
                }
                *(float*)(animArr + off) = curFrame;
                unsigned int frameIdx = (unsigned int)(int64_t)curFrame;  // src: GUESS (medium) integer frame index
                pTex[0] = (uint8_t)(frameIdx % gridDim);
                pTex[1] = (uint8_t)(frameIdx / gridDim);
            }
            off += 8;
            pTex += 0x30;
            --loopCount;
        } while (loopCount);
    }

    return NiParticles_RecordParticleUpdate(((BSParticleShaderCollisionEmitter*)this)->particleCount);
}

// sub_1415355b0  name: BSParticleShaderEmitter::~BSParticleShaderEmitter  // src: EXE (RTTI BSParticleShaderEmitter; destructor stores vtbl_14181ded0)
// BSParticleShaderEmitter::~BSParticleShaderEmitter (sub_1415355b0)
void** BSParticleShaderEmitter::Destruct() {
    SKD_FN(1415355b0);
    BSParticleShaderEmitter* self /* src: GUESS (high) */ = this;
    try {
        // vtable is reset to the derived class first, then the base vtable is set again below
        (*(void**)self) = BSParticleShaderEmitter_vftable;
        Opaque_1415355b0_allocPtr* allocPtr = (Opaque_1415355b0_allocPtr*)self->textureAnims;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(allocPtr, false);
        (*(void**)self) = NiRefObject_vftable;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
        return (void**)NiRefObject_vftable;
    } catch (...) {
        throw;
    }
}
