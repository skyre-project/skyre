// name: hkaRagdollUtils::createRagdollInstanceFromSkeleton  // src: LE_MAP (?createRagdollInstanceFromSkeleton@hkaRagdollUtils@@SAPAVhkaRagdollInstance@@PBVhkaSkeleton@@ABV?$hkArrayBase@PAVhkpRigidBody@@@@ABV?$hkArrayBase@PAVhkpConstraintInstance@@@@@Z, matched by unique string "Skeleton has no associated rigid bodies - can't ...")
// sub_1410c68d0: hkaRagdollUtils::createRagdollInstanceFromSkeleton
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkaRagdollInstance.h"
#include "types/Struct_14106df60.h"
#include "types/hkaSkeleton.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410c68d0_cRbB_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c68d0_cRbB_2 {
    unsigned char _pad_0[0xB0];
    unsigned long long name;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c68d0_cRbB_2) == 0xB8, "Struct_1410c68d0_cRbB_2 layout");
}

namespace {
// Struct_1410c68d0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c68d0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char bufFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c68d0_DAT_1420bce08) == 0x28, "Struct_1410c68d0_DAT_1420bce08 layout");
}

namespace {
// Struct_1410c68d0_rb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c68d0_rb {
    unsigned char _pad_0[0xB0];
    unsigned long long name;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c68d0_rb) == 0xB8, "Struct_1410c68d0_rb layout");
}

namespace {
struct Struct_1410c68d0_cRbA;
struct Struct_1410c68d0_cRbB;
}

// Opaque_1410c68d0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410c68d0_result;

// Opaque_1410c68d0_s2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410c68d0_s2;

// Opaque_1410c68d0_s3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410c68d0_s3;

namespace {
// Struct_1410c68d0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c68d0_c {
    unsigned char _pad_0[0x28];
    Struct_1410c68d0_cRbA* cRbA;       // 28  src: GUESS (low)
    Struct_1410c68d0_cRbB* cRbB;       // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1410c68d0_c) == 0x38, "Struct_1410c68d0_c layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    unsigned int capAndFlags;
};

struct hkOstream {
    void* vtbl;
    void* memSizeAndFlags;
    void* writer;
};
}

extern "C" void** DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_14325a898;

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" int hkString_strCmp(const char* a1, const char* second);  // 140aa58f0
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* a2);  // 140aaf000
extern "C" void* hkOstream_write_hkStringPtr_const(char* ostream, unsigned long long* text);  // 140aaf270
extern "C" void* hkaRagdollInstance_ctor_f35c0(char* self, void* a, void* b, void* c, long long* src);  // 140bf35c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Struct_14106df60* sub_1410c68d0(hkaSkeleton* skeleton, ArrData* rigidBodies, ArrData* constraints) {
    ArrData rigidBodiesOut;
    ArrData constraintsOut;
    ArrData boneToRigidBody;
    hkOstream stream;
    char buf[512];

    rigidBodiesOut.data = 0;
    rigidBodiesOut.size = 0;
    rigidBodiesOut.capAndFlags = 0x80000000;

    constraintsOut.data = 0;
    constraintsOut.size = 0;
    constraintsOut.capAndFlags = 0x80000000;

    boneToRigidBody.data = 0;
    boneToRigidBody.size = 0;
    boneToRigidBody.capAndFlags = 0x80000000;

    Opaque_1410c68d0_result* result = 0;
    s64 boneIdx = 0;
    __int64 numBones = skeleton->bones.size;

    if (numBones <= 0) {
        goto no_rigid_bodies;
    }

    {
        __int64 boneByteOffset = 0;
        for (;;) {
            u64* bonePtr = (u64*)((char*)skeleton->bones.data + boneByteOffset);
            short* parentIndices = (short*)skeleton->parentIndices.data;
            short parentIdx = parentIndices[boneIdx];

            if ((*bonePtr & ~1ULL) == 0) {
                hkErrStream_ctor(&stream.vtbl, buf, 0x200);
                hkOstream_write_char_const((char*)&stream, "Some bones have no name - can't create rag doll");
                (*(void(__fastcall**)(void*, int, unsigned int, char*, const char*, int))(*(char**)hkSingleton_hkError_s_instance + 0x18))(
                    hkSingleton_hkError_s_instance, 1, 0xABBAE6A2u, buf, "Utils\\hkaRagdollUtils.cpp", 0x29C);
                hkOstream_dtor_aeed0(&stream.vtbl);
                result = 0;
                goto cleanup;
            }

            char* matchedRB = 0;
            int rbIdx = 0;
            if (rigidBodies->size > 0) {
                __int64 rbOffset = 0;
                do {
                    Struct_1410c68d0_rb* rb = (Struct_1410c68d0_rb*)*(char**)((char*)rigidBodies->data + rbOffset);
                    const char* rbName = (const char*)(rb->name & ~1ULL);
                    if (rbName && hkString_strCmp(rbName, (const char*)(*bonePtr & ~1ULL)) == 0) {
                        if (matchedRB) {
                            hkErrStream_ctor(&stream.vtbl, buf, 0x200);
                            void* afterFirst = hkOstream_write_char_const((char*)&stream, "Some RBS have duplicated names : ");
                            hkOstream_write_char_const((char*)afterFirst, rbName);
                            (*(void(__fastcall**)(void*, int, unsigned int, char*, const char*, int))(*(char**)hkSingleton_hkError_s_instance + 0x18))(
                                hkSingleton_hkError_s_instance, 1, 0xABBA98AAu, buf, "Utils\\hkaRagdollUtils.cpp", 0x264);
                            hkOstream_dtor_aeed0(&stream.vtbl);
                        } else {
                            matchedRB = (char*)rb;
                        }
                    }
                    ++rbIdx;
                    rbOffset += 8;
                } while (rbIdx < rigidBodies->size);
            }

            if (matchedRB) {
                int newRbIdx = rigidBodiesOut.size;
                if (boneToRigidBody.size == (int)(boneToRigidBody.capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &boneToRigidBody, 4);
                }
                ((int*)boneToRigidBody.data)[boneToRigidBody.size] = newRbIdx;
                ++boneToRigidBody.size;

                if (rigidBodiesOut.size == (int)(rigidBodiesOut.capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &rigidBodiesOut, 8);
                }
                ((char**)rigidBodiesOut.data)[rigidBodiesOut.size] = matchedRB;
                ++rigidBodiesOut.size;

                if (parentIdx != -1) {
                    char* matchedConstraint = 0;
                    int cIdx = 0;
                    char* parentRB = ((char**)rigidBodiesOut.data)[((int*)boneToRigidBody.data)[parentIdx]];
                    if (constraints->size <= 0) {
                        goto missing_constraint;
                    }
                    __int64 cOffset = 0;
                    do {
                        Struct_1410c68d0_c* c = (Struct_1410c68d0_c*)*(char**)((char*)constraints->data + cOffset);
                        Struct_1410c68d0_cRbB_2* cRbA = (Struct_1410c68d0_cRbB_2*)c->cRbA;
                        Struct_1410c68d0_cRbB_2* cRbB = (Struct_1410c68d0_cRbB_2*)c->cRbB;
                        if ((char*)cRbA == matchedRB && (char*)cRbB == parentRB) {
                            if (matchedConstraint) {
                                hkErrStream_ctor(&stream.vtbl, buf, 0x200);
                                const char* nameB = (const char*)(cRbB->name & ~1ULL);
                                const char* nameA = (const char*)(cRbA->name & ~1ULL);
                                void* afterFirst = hkOstream_write_char_const((char*)&stream, "Found more than one constraint between rigid bodies ");
                                Opaque_1410c68d0_s2* afterSecond = (Opaque_1410c68d0_s2*)hkOstream_write_char_const((char*)afterFirst, nameA);
                                Opaque_1410c68d0_s3* afterThird = (Opaque_1410c68d0_s3*)hkOstream_write_char_const((char*)afterSecond, " and ");
                                hkOstream_write_char_const((char*)afterThird, nameB);
                                (*(void(__fastcall**)(void*, int, unsigned int, char*, const char*, int))(*(char**)hkSingleton_hkError_s_instance + 0x18))(
                                    hkSingleton_hkError_s_instance, 1, 0xABBA82FFu, buf, "Utils\\hkaRagdollUtils.cpp", 0x28A);
                                hkOstream_dtor_aeed0(&stream.vtbl);
                            } else {
                                matchedConstraint = (char*)c;
                            }
                        }
                        ++cIdx;
                        cOffset += 8;
                    } while (cIdx < constraints->size);

                    if (!matchedConstraint) {
                    missing_constraint:
                        hkErrStream_ctor(&stream.vtbl, buf, 0x200);
                        void* afterFirst = hkOstream_write_char_const((char*)&stream, "Couldn't find constraint for bone : ");
                        hkOstream_write_hkStringPtr_const((char*)afterFirst, bonePtr);
                        (*(void(__fastcall**)(void*, int, unsigned int, char*, const char*, int))(*(char**)hkSingleton_hkError_s_instance + 0x18))(
                            hkSingleton_hkError_s_instance, 1, 0xABBA9F9Fu, buf, "Utils\\hkaRagdollUtils.cpp", 0x291);
                        hkOstream_dtor_aeed0(&stream.vtbl);
                        result = 0;
                        goto cleanup;
                    }

                    if (constraintsOut.size == (int)(constraintsOut.capAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &constraintsOut, 8);
                    }
                    ((char**)constraintsOut.data)[constraintsOut.size] = matchedConstraint;
                    ++constraintsOut.size;
                }
            } else {
                if (boneToRigidBody.size == (int)(boneToRigidBody.capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &boneToRigidBody, 4);
                }
                ((int*)boneToRigidBody.data)[boneToRigidBody.size] = -1;
                ++boneToRigidBody.size;
            }

            ++boneIdx;
            boneByteOffset += 0x10;
            if (boneIdx >= numBones) {
                break;
            }
        }
    }

    if (rigidBodiesOut.size == 0) {
    no_rigid_bodies:
        hkErrStream_ctor(&stream.vtbl, buf, 0x200);
        hkOstream_write_char_const((char*)&stream, "Skeleton has no associated rigid bodies - can't create rag doll");
        (*(void(__fastcall**)(void*, int, unsigned int, char*, const char*, int))(*(char**)hkSingleton_hkError_s_instance + 0x18))(
            hkSingleton_hkError_s_instance, 1, 0xABBAE6E4u, buf, "Utils\\hkaRagdollUtils.cpp", 0x2A3);
        hkOstream_dtor_aeed0(&stream.vtbl);
        result = 0;
    } else {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = tls->heap;
        hkaRagdollInstance* mem = (hkaRagdollInstance*)(*(char*(__fastcall**)(void*, int))(*(char**)alloc + 8))(alloc, 0x48);  // src: GUESS (confidence: low) (read off the code: mem -> hkaRagdollInstance)
        mem->memSizeAndFlags = 0x48;
        result = (Opaque_1410c68d0_result*)hkaRagdollInstance_ctor_f35c0((char*)mem, &rigidBodiesOut, &constraintsOut, skeleton, (long long*)&boneToRigidBody);
    }

cleanup:
    boneToRigidBody.size = 0;
    if ((int)boneToRigidBody.capAndFlags >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410c68d0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, boneToRigidBody.data, (boneToRigidBody.capAndFlags & 0x3FFFFFFF) * 4);
    }
    boneToRigidBody.data = 0;
    boneToRigidBody.capAndFlags = 0x80000000;

    constraintsOut.size = 0;
    if ((int)constraintsOut.capAndFlags >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410c68d0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, constraintsOut.data, (constraintsOut.capAndFlags & 0x3FFFFFFF) * 8);
    }
    constraintsOut.data = 0;
    constraintsOut.capAndFlags = 0x80000000;

    rigidBodiesOut.size = 0;
    if ((int)rigidBodiesOut.capAndFlags >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410c68d0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, rigidBodiesOut.data, (rigidBodiesOut.capAndFlags & 0x3FFFFFFF) * 8);
    }

    return (Struct_14106df60*)result;
}
