// name: MakeCameraPosition  // src: LE_MAP (?MakeCameraPosition@@YAXAAURaceSexPositionInfo@?A0x5d83905a@@MMMMM@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 6.9)
// sub_1409739b0 (SkyrimSE.exe 1.7.104.0), reconstructed from the retail asm: computes world position and orientation matrix from screen coordinates and camera state)
#include "types/PlayerCharacter.h"
#include <stddef.h>
#include "types/PlayerCamera.h"
#include "types/NiCamera.h"
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409739b0_node2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409739b0_node2 {
    unsigned char _pad_0[0x7C];
    unsigned char world[0x10];          // 7C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
    unsigned char rotationSecondRow[0x10];          // 8C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float rotationLastEntry;                        // 9C  src: GUESS (low)
};
static_assert(sizeof(Struct_1409739b0_node2) == 0xA0, "Struct_1409739b0_node2 layout");
}
struct PlayerCharacter;
struct SceneGraph;

extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);  // 1401d6580
extern "C" void Actor_GetSex(char* a);  // 140675bc0
extern "C" char* Actor_GetLookingAtLocation(char* self, char* a2);  // 140692c20: Actor::GetLookingAtLocation
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
extern "C" long long IMovementState_GetDirectionVector(void* self, long long a2, unsigned char a3);  // 1411d5f80
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050

extern "C" char DAT_1417eab80[];  // 16-byte row {0,0,0,1}-style constant
extern "C" char DAT_1417ed6c0[];  // abs mask
extern "C" char DAT_1418121c8[];  // deg -> rad
extern "C" char DAT_141820e34[];
extern "C" char DAT_1418688a0[];
extern "C" char DAT_1419216f0[];
extern "C" char DAT_141b5bdb0[];  // epsilon
extern "C" char DAT_141b5be28[];  // 1.0f
extern "C" char DAT_141b5bf80[];  // 360.0f
extern "C" char DAT_141b5c730[];  // sign mask
extern "C" char DAT_1420bb848[];
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" SceneGraph* DAT_143230740;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_1433363c4[];
extern "C" char DAT_1433363c8[];

#define F32(d) (*(float*)(d))
#define PTR(d) (*(char**)(d))
#define V128(d) _mm_loadu_ps((const float*)(d))
#define SIGNMASK _mm_load_ss((const float*)kMask_AllS_copy3)

namespace {
struct Vec3 {
    float x, y, z;
};

struct Mat3 {
    float m[9];
};

__forceinline float FastSqrt(float x) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}

__forceinline void NormalizeVec3(Vec3& v, float eps, float one) {
    float x = v.x;
    float y = v.y;
    float z = v.z;
    float len = FastSqrt((y * y + x * x) + z * z);
    if (len > eps) {
        float inv = one / len;
        v.x = x * inv;
        v.y = y * inv;
        v.z = z * inv;
    } else {
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 0.0f;
    }
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409739b0(float* out /* src: GUESS (high) */,
                              float screenX /* src: GUESS (medium) */,
                              float screenY /* src: GUESS (medium) */,
                              float angleDeg /* src: GUESS (medium) */,
                              float zOffset /* src: GUESS (low) */,
                              float fovScale /* src: GUESS (low) */) {
    Vec3 camDir;  // src: GUESS (medium) // camera forward, filled by sub_1411d5f80
    *(uint64_t*)&camDir.x = 0;
    camDir.z = 0.0f;

    IMovementState_GetDirectionVector(PTR(&g_pPlayer) + 0xC0, (long long)&camDir, 0);

    float eps = F32(kFloat_1em6_copy2);
    float one = F32(kFloat_1_copy10);
    NormalizeVec3(camDir, eps, one);

    float posX, posY, posZ;
    PlayerCamera* mgr = (PlayerCamera*)(PTR(&PlayerCamera_pInstance));
    if ((uint64_t)mgr->currentState != (uint64_t)mgr->cameraStates[0]) {
        Vec3 tmpPos;
        float* p = (float*)Actor_GetLookingAtLocation(PTR(&g_pPlayer), (char*)&tmpPos);
        posX = p[0];
        posY = p[1];
        posZ = p[2];
    } else {
        PlayerCharacter* player = (PlayerCharacter*)PTR(&g_pPlayer);  // src: GUESS (confidence: medium) (read off the code: player -> PlayerCharacter)
        float* node = ((float* (*)(char*))(*(PlayerCharacter_vtbl**)player)->Get3D2)((char*)player);
        player = (PlayerCharacter*)PTR(&g_pPlayer);
        posX = node[0x28];
        posY = node[0x29];
        float baseZ = node[0x2A];
        char* subObj = (char*)player->race;
        unsigned int idx = ((unsigned int (*)(char*))Actor_GetSex)((char*)player);
        float offsetZ;
        if (idx <= 1) {
            offsetZ = *(float*)(subObj + (int64_t)(int)idx * 4 + 0xF8);
        } else {
            offsetZ = 0.0f;
        }
        posZ = (offsetZ * F32(kFloat_128)) * F32(fRSMCameraLookAtPercent_Interface) + baseZ;
    }

    {
        char* player = PTR(&g_pPlayer);
        ((void (*)(char*, uint64_t))(*(PlayerCharacter_vtbl**)player)->GetHeading)(player, 0);
    }

    Vec3 worldNear;  // src: GUESS (medium) // ray origin from WindowPointToRay
    *(uint64_t*)&worldNear.x = 0;
    worldNear.z = 0.0f;

    Vec3 rayDir;  // src: GUESS (medium) // ray direction from WindowPointToRay
    *(uint64_t*)&rayDir.x = 0;
    rayDir.z = 0.0f;

    float w = (float)(unsigned long long)*(unsigned int*)g_BSGraphics_Renderer_Init_07b70_int_33;
    float h = (float)(unsigned long long)*(unsigned int*)g_BSGraphics_Renderer_Init_07b70_int_34;
    NiCamera* cam = (NiCamera*)*(void**)(PTR(&Main_spWorldRoot) + 0x128);

    cam->WindowPointToRay(w * screenX, h * screenY, &worldNear.x, &rayDir.x, w, h);

    NormalizeVec3(rayDir, eps, one);

    float* camMat = *(float**)(PTR(&Main_spWorldRoot) + 0x128);
    float camXx = camMat[0x1F];
    float camXy = camMat[0x20];
    float camXz = camMat[0x21];
    float camYx = camMat[0x22];
    float camYy = camMat[0x23];
    float camYz = camMat[0x24];
    float camZx = camMat[0x25];
    float camZy = camMat[0x26];
    float camZz = camMat[0x27];

    Mat3 invMat;  // src: GUESS (medium) // adjugate of camera 3x3, then scaled by 1/det
    invMat.m[0] = camYy * camZz - camYz * camZy;
    invMat.m[1] = camXz * camZy - camXy * camZz;
    invMat.m[2] = camXy * camYz - camXz * camYy;
    invMat.m[3] = camZx * camYz - camYx * camZz;
    invMat.m[4] = camXx * camZz - camZx * camXz;
    invMat.m[5] = camYx * camXz - camXx * camYz;
    invMat.m[6] = camYx * camZy - camZx * camYy;
    invMat.m[7] = camZx * camXy - camXx * camZy;
    invMat.m[8] = camXx * camYy - camYx * camXy;

    float det = (camXy * invMat.m[3] + camXx * invMat.m[0]) + camXz * invMat.m[6];
    float absDet = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(det), _mm_load_ss((const float*)kMask_AllA)));

    float invertedXx, c01, c02, c10, c11, c12, c20, c21, c22;
    if (absDet > F32(kFloat_1em6_copy2)) {
        float invDet = one / det;
        float* p = &invMat.m[1];
        ptrdiff_t cnt = 3;
        do {
            p += 3;
            p[-4] = invDet * p[-4];
            p[-3] = invDet * p[-3];
            p[-2] = invDet * p[-2];
            --cnt;
        } while (cnt);
        c22 = invMat.m[8];
        c21 = invMat.m[7];
        c20 = invMat.m[6];
        c12 = invMat.m[5];
        c11 = invMat.m[4];
        c10 = invMat.m[3];
        c02 = invMat.m[2];
        c01 = invMat.m[1];
        invertedXx = invMat.m[0];
    } else {
        invertedXx = 0.0f;
        c10 = 0.0f;
        c20 = 0.0f;
        c01 = 0.0f;
        c11 = 0.0f;
        c21 = 0.0f;
        c02 = 0.0f;
        c12 = 0.0f;
        c22 = 0.0f;
    }

    float scale = (h * fovScale) / w;
    float vx = ((c01 * rayDir.y + invertedXx * rayDir.x) + c02 * rayDir.z) * scale;
    float vy = ((c11 * rayDir.y + c10 * rayDir.x) + c12 * rayDir.z) * scale;
    float vz = ((c21 * rayDir.y + c20 * rayDir.x) + c22 * rayDir.z) * scale;

    char* player = PTR(&g_pPlayer);
    Struct_1409739b0_node2* node2 = (Struct_1409739b0_node2*)((char* (*)(char*))(*(PlayerCharacter_vtbl**)player)->Get3D2)(player);
    invMat.m[8] = 1.0f;

    Mat3 nodeMat;
    _mm_storeu_ps(&nodeMat.m[0], _mm_loadu_ps((const float*)&node2->world));
    _mm_storeu_ps(&nodeMat.m[4], _mm_loadu_ps((const float*)&node2->rotationSecondRow));
    nodeMat.m[8] = node2->rotationLastEntry;

    _mm_storeu_ps(&invMat.m[0], V128(kVec4_Neg4p371139em8_Neg1_0_1));
    _mm_storeu_ps(&invMat.m[4], V128(kVec4_Neg4p371139em8_0_0_0));

    Mat3 tmpMatOut;
    float* rot = NiMatrix3_times(invMat.m, tmpMatOut.m, nodeMat.m);

    float rx = (vy * rot[1] + vx * rot[0]) + vz * rot[2];
    float ry = (vx * rot[3] + vy * rot[4]) + vz * rot[5];
    float rz = (vx * rot[6] + vy * rot[7]) + vz * rot[8];

    float outX = posX + rx;
    float outY = posY + ry;
    float outZ = posZ + rz;

    out[0] = outX;
    out[1] = outY;
    out[2] = outZ;

    float dx = posX - outX;
    float dy = posY - outY;
    float dz = (posZ - outZ) + zOffset;

    float lenD = FastSqrt((dy * dy + dx * dx) + dz * dz);
    float fX, fY, fZ;
    if (lenD > F32(kFloat_1em6_copy2)) {
        float invD = one / lenD;
        fX = invD * dx;
        fY = invD * dy;
        fZ = invD * dz;
    } else {
        fX = 0.0f;
        fY = 0.0f;
        fZ = 0.0f;
    }

    float negFX = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(fX), SIGNMASK));
    float lenXY = FastSqrt(negFX * negFX + fY * fY);
    float rX, rY;
    if (lenXY > F32(kFloat_1em6_copy2)) {
        float invXY = one / lenXY;
        rY = invXY * negFX;
        rX = invXY * fY;
    } else {
        rX = 0.0f;
        rY = 0.0f;
    }

    float uX = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(fZ * rX), SIGNMASK));
    float uY = fZ * rY;
    float uZ = fY * rX - fX * rY;

    float lenU = FastSqrt((uY * uY + uX * uX) + uZ * uZ);
    float nUX, nUY, nUZ;
    if (lenU > F32(kFloat_1em6_copy2)) {
        float invU = one / lenU;
        nUY = uY * invU;
        nUX = invU * uX;
        nUZ = invU * uZ;
    } else {
        nUY = 0.0f;
        nUX = 0.0f;
        nUZ = 0.0f;
    }

    invMat.m[0] = rX;
    invMat.m[1] = fX;
    invMat.m[2] = nUY;
    invMat.m[3] = rY;
    invMat.m[4] = fY;
    invMat.m[5] = nUX;
    invMat.m[6] = 0.0f;
    invMat.m[7] = fZ;
    invMat.m[8] = nUZ;

    float deg360 = F32(kFloat_360);
    float angle = angleDeg;
    if (angle > deg360) {
        angle = fmodf(angle, deg360);
    } else if (angle < 0.0f) {
        angle = fmodf(angle, deg360) + deg360;
    }

    angle *= F32(kFloat_0p01745329);
    __m128 sc = sincosf_a8050(angle);
    float s = _mm_cvtss_f32(sc);
    float c = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
    float negS = _mm_cvtss_f32(_mm_xor_ps(sc, SIGNMASK));

    nodeMat.m[0] = c;
    nodeMat.m[1] = s;
    nodeMat.m[2] = 0.0f;
    nodeMat.m[3] = negS;
    nodeMat.m[4] = c;
    _mm_storeu_ps(&nodeMat.m[5], V128(kVec4_0_0_0_1));

    float* finalMat = NiMatrix3_times(nodeMat.m, tmpMatOut.m, invMat.m);
    NiQuaternion_FromRotation(out + 3, finalMat);
}
