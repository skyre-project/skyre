// BSTDerivedCreator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTDerivedCreator.h
#include "types/CombatPath.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/BSTDerivedCreator.h"
#include <windows.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/CombatObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408e9280_embedded: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e9280_embedded {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e9280_embedded) == 0x18, "Struct_1408e9280_embedded layout");
}

namespace {
// Struct_1408e9ea0_combatPath: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e9ea0_combatPath {
    unsigned char _pad_0[0x38];
    unsigned char request[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e9ea0_combatPath) == 0x40, "Struct_1408e9ea0_combatPath layout");
}

namespace {
// Struct_1408e9ea0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e9ea0_result {
    char* unk00;  // 00
    unsigned char _pad_8[0x48];
    float destinationX;                        // 50  src: GUESS (low)
    float destinationY;                        // 54  src: GUESS (low)
    float destinationZ;                        // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
    unsigned long long unk60;           // 60
    float unk68;                        // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1408e9ea0_result) == 0x70, "Struct_1408e9ea0_result layout");
}

namespace {
// Struct_1408309f0_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408309f0_item {
    unsigned long long unk00;           // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x14];
    void* unk20;                        // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1408309f0_item) == 0x30, "Struct_1408309f0_item layout");
}

namespace {
// Struct_14082fdf0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14082fdf0_obj {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x14];
    void* unk20;                        // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14082fdf0_obj) == 0x30, "Struct_14082fdf0_obj layout");
}

namespace {
// Struct_14082ff50_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14082ff50_item {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x14];
    unsigned long long unk20;           // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14082ff50_item) == 0x30, "Struct_14082ff50_item layout");
}

namespace {
// Struct_1408300b0_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408300b0_item {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x14];
    long long unk20;                    // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1408300b0_item) == 0x30, "Struct_1408300b0_item layout");
}

namespace {
// Struct_140830730_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140830730_item {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x14];
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140830730_item) == 0x30, "Struct_140830730_item layout");
}

namespace {
// Struct_140830d70_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140830d70_obj {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x14];
    void* unk20;                        // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140830d70_obj) == 0x30, "Struct_140830d70_obj layout");
}

namespace {
// Struct_14085e3f0_combatObject: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14085e3f0_combatObject {
    void* unk00;                        // 00
    int _refCount;                          // 08  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_C[0x4];
    int actor;  // 10  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_14[0xC];
    unsigned long long retryTimer;           // 20  src: GUESS (low) (field of CombatPath)
    unsigned long long waitTimer;           // 28  src: GUESS (low) (field of CombatPath)
    unsigned long long pathController;           // 30  src: GUESS (low) (field of CombatPath)
    unsigned long long unk38;           // 38
    unsigned char _pad_40[0x10];
    unsigned long long unk50;           // 50
    int unk58;                          // 58
    unsigned char _pad_5C[0x4];
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned short unk78;               // 78
    unsigned char _pad_7A[0x1];
    unsigned char unk7B;  // 7B
    unsigned char _pad_7C[0xC];
    int unk88;  // 88
    unsigned char _pad_8C[0x4];
    float pointX;                        // 90  src: GUESS (low)
    float pointY;                        // 94  src: GUESS (low)
    float pointZ;                        // 98  src: GUESS (low)
    unsigned char _pad_9C[0x4];
    unsigned long long unkA0;           // A0
    float unkA8;                        // A8
    unsigned char unkAC[0x4];           // AC
};
static_assert(sizeof(Struct_14085e3f0_combatObject) == 0xB0, "Struct_14085e3f0_combatObject layout");
}

namespace {
// Struct_140893c60_path: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140893c60_path {
    void* unk00;                        // 00
    int _refCount;                          // 08  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_C[0x4];
    int actor;  // 10  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_14[0xC];
    unsigned long long retryTimer;           // 20  src: GUESS (low) (field of CombatPath)
    unsigned long long waitTimer;           // 28  src: GUESS (low) (field of CombatPath)
    unsigned long long pathController;           // 30  src: GUESS (low) (field of CombatPath)
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned char _pad_58[0x8];
    unsigned long long unk60;           // 60
    unsigned short unk68;               // 68
    unsigned char _pad_6A[0x1];
    unsigned char unk6B;  // 6B
    unsigned char _pad_6C[0xC];
    float pointX;                        // 78  src: GUESS (low)
    float pointY;                        // 7C  src: GUESS (low)
    float pointZ;                        // 80  src: GUESS (low)
    unsigned char _pad_84[0x4];
    unsigned long long unk88;           // 88
    float unk90;                        // 90
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_140893c60_path) == 0x98, "Struct_140893c60_path layout");
}

namespace {
// Struct_1408a2480_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408a2480_obj {
    void* unk00;                        // 00
    int _refCount;                          // 08  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_C[0x4];
    int actor;  // 10  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_14[0xC];
    void* retryTimer;                        // 20  src: GUESS (low) (field of CombatPath)
    void* waitTimer;                        // 28  src: GUESS (low) (field of CombatPath)
    void* pathController;                        // 30  src: GUESS (low) (field of CombatPath)
    void* unk38;                        // 38
    void* unk40;                        // 40
    void* unk48;                        // 48
    unsigned short unk50;               // 50
    unsigned char _pad_52[0x1];
    unsigned char unk53;  // 53
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1408a2480_obj) == 0x58, "Struct_1408a2480_obj layout");
}

namespace {
// Struct_1408a40a0_path: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408a40a0_path {
    void* unk00;                        // 00
    int _refCount;                          // 08  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_C[0x4];
    int actor;  // 10  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_14[0xC];
    long long retryTimer;                    // 20  src: GUESS (low) (field of CombatPath)
    long long waitTimer;                    // 28  src: GUESS (low) (field of CombatPath)
    long long pathController;                    // 30  src: GUESS (low) (field of CombatPath)
    long long unk38;                    // 38
    float pointX;                        // 40  src: GUESS (low)
    float pointY;                        // 44  src: GUESS (low)
    float pointZ;                        // 48  src: GUESS (low)
    int unk4C;                          // 4C
    long long unk50;                    // 50
    long long unk58;                    // 58
    unsigned short unk60;               // 60
    unsigned char _pad_62[0x1];
    unsigned char unk63;  // 63
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_1408a40a0_path) == 0x68, "Struct_1408a40a0_path layout");
}

namespace {
// Struct_1408bd910_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bd910_obj {
    void* unk00;                        // 00
    int _refCount;                          // 08  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_C[0x4];
    int actor;  // 10  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_14[0xC];
    unsigned long long retryTimer;           // 20  src: GUESS (low) (field of CombatPath)
    unsigned long long waitTimer;           // 28  src: GUESS (low) (field of CombatPath)
    unsigned long long pathController;           // 30  src: GUESS (low) (field of CombatPath)
    unsigned long long unk38;           // 38
    unsigned char _pad_40[0x10];
    unsigned long long unk50;           // 50
    int unk58;                          // 58
    unsigned char _pad_5C[0x4];
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    int unk70;                          // 70
    unsigned char _pad_74[0x4];
    unsigned long long unk78;           // 78
    unsigned short unk80;               // 80
    unsigned char _pad_82[0x1];
    unsigned char unk83;  // 83
    unsigned char _pad_84[0xC];
    float pointX;                        // 90  src: GUESS (low)
    float pointY;                        // 94  src: GUESS (low)
    float pointZ;                        // 98  src: GUESS (low)
    unsigned char _pad_9C[0x4];
    unsigned long long unkA0;           // A0
    float unkA8;                        // A8
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_1408bd910_obj) == 0xB0, "Struct_1408bd910_obj layout");
}

namespace {
// Struct_1408be1d0_combatPath: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408be1d0_combatPath {
    void* unk00;                        // 00
    int _refCount;                          // 08  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_C[0x4];
    int actor;  // 10  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_14[0xC];
    long long retryTimer;                    // 20  src: GUESS (low) (field of CombatPath)
    long long waitTimer;                    // 28  src: GUESS (low) (field of CombatPath)
    long long pathController;                    // 30  src: GUESS (low) (field of CombatPath)
    long long unk38;                    // 38
    long long unk40;                    // 40
    float pointX;                        // 48  src: GUESS (low)
    float pointY;                        // 4C  src: GUESS (low)
    float pointZ;                        // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    long long unk58;                    // 58
    short unk60;                        // 60
    unsigned char _pad_62[0x1];
    char unk63;  // 63
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_1408be1d0_combatPath) == 0x68, "Struct_1408be1d0_combatPath layout");
}

namespace {
// Struct_1408cc380_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408cc380_obj {
    void* unk00;                        // 00
    unsigned int _refCount;                 // 08  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_C[0x4];
    unsigned int actor;  // 10  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_14[0xC];
    void* retryTimer;                        // 20  src: GUESS (low) (field of CombatPath)
    void* waitTimer;                        // 28  src: GUESS (low) (field of CombatPath)
    void* pathController;                        // 30  src: GUESS (low) (field of CombatPath)
    void* unk38;                        // 38
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
    void* unk48;                        // 48
    void* unk50;                        // 50
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x4];
    void* unk60;  // 60
    unsigned char _pad_68[0x8];
    void* unk70;                        // 70
    unsigned short unk78;               // 78
    unsigned char _pad_7A[0x1];
    unsigned char unk7B;  // 7B
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1408cc380_obj) == 0x80, "Struct_1408cc380_obj layout");
}

namespace {
// Struct_1408e8be0_combatPath: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e8be0_combatPath {
    void* unk00;                        // 00
    unsigned int _refCount;                 // 08  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_C[0x4];
    unsigned int actor;  // 10  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_14[0xC];
    unsigned long long retryTimer;           // 20  src: GUESS (low) (field of CombatPath)
    unsigned long long waitTimer;           // 28  src: GUESS (low) (field of CombatPath)
    unsigned long long pathController;           // 30  src: GUESS (low) (field of CombatPath)
    unsigned long long unk38;           // 38
    unsigned char _pad_40[0x8];
    float pointX;                        // 48  src: GUESS (low)
    float pointY;                        // 4C  src: GUESS (low)
    float pointZ;                        // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    unsigned long long unk58;           // 58
    float unk60;                        // 60
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_1408e8be0_combatPath) == 0x68, "Struct_1408e8be0_combatPath layout");
}

namespace {
// Struct_1408e8d90_combatPath: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e8d90_combatPath {
    void* unk00;                        // 00
    int _refCount;                          // 08  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_C[0x4];
    int actor;  // 10  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_14[0xC];
    unsigned long long retryTimer;           // 20  src: GUESS (low) (field of CombatPath)
    unsigned long long waitTimer;           // 28  src: GUESS (low) (field of CombatPath)
    unsigned long long pathController;           // 30  src: GUESS (low) (field of CombatPath)
    unsigned long long unk38;           // 38
    unsigned char _pad_40[0x8];
    int unk48;  // 48
    unsigned char _pad_4C[0x4];
    float pointX;                        // 50  src: GUESS (low)
    float pointY;                        // 54  src: GUESS (low)
    float pointZ;                        // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
    unsigned long long unk60;           // 60
    float unk68;                        // 68
    unsigned char unk6C[0x4];           // 6C
};
static_assert(sizeof(Struct_1408e8d90_combatPath) == 0x70, "Struct_1408e8d90_combatPath layout");
}

namespace {
// Struct_1408e90f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e90f0_self {
    void* unk00;                        // 00
    int _refCount;                          // 08  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_C[0x4];
    int actor;  // 10  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_14[0xC];
    void* retryTimer;                        // 20  src: GUESS (low) (field of CombatPath)
    void* waitTimer;                        // 28  src: GUESS (low) (field of CombatPath)
    void* pathController;                        // 30  src: GUESS (low) (field of CombatPath)
    void* unk38;                        // 38
    unsigned char _pad_40[0x8];
    unsigned char unk48[0x1];  // 48 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1408e90f0_self) == 0x50, "Struct_1408e90f0_self layout");
}

namespace {
// Struct_1408e9280_path: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e9280_path {
    void* unk00;                        // 00
    unsigned int _refCount;                 // 08  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_C[0x4];
    unsigned int actor;  // 10  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_14[0xC];
    unsigned long long retryTimer;           // 20  src: GUESS (low) (field of CombatPath)
    unsigned long long waitTimer;           // 28  src: GUESS (low) (field of CombatPath)
    unsigned long long pathController;           // 30  src: GUESS (low) (field of CombatPath)
    unsigned char unk38[0x20];          // 38
    unsigned char locations[0x1];           // 58 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_1408e9280_path) == 0x60, "Struct_1408e9280_path layout");
}

namespace {
// Struct_1408e95c0_combatPath: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e95c0_combatPath {
    void* unk00;                        // 00
    int _refCount;                          // 08  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_C[0x4];
    int actor;  // 10  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_14[0xC];
    void* retryTimer;                        // 20  src: GUESS (low) (field of CombatPath)
    void* waitTimer;                        // 28  src: GUESS (low) (field of CombatPath)
    void* pathController;                        // 30  src: GUESS (low) (field of CombatPath)
    void* unk38;                        // 38
    unsigned char _pad_40[0x8];
    float pointX;                        // 48  src: GUESS (low)
    float pointY;                        // 4C  src: GUESS (low)
    float pointZ;                        // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    void* unk58;                        // 58
    float unk60;                        // 60
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_1408e95c0_combatPath) == 0x68, "Struct_1408e95c0_combatPath layout");
}

namespace {
// Struct_1408e9770_combatObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e9770_combatObj {
    void* unk00;                        // 00
    int _refCount;                          // 08  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_C[0x4];
    int actor;  // 10  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_14[0xC];
    unsigned long long retryTimer;           // 20  src: GUESS (low) (field of CombatPath)
    unsigned long long waitTimer;           // 28  src: GUESS (low) (field of CombatPath)
    unsigned long long pathController;           // 30  src: GUESS (low) (field of CombatPath)
    unsigned long long unk38;           // 38
    unsigned char _pad_40[0x8];
    float pointX;                        // 48  src: GUESS (low)
    float pointY;                        // 4C  src: GUESS (low)
    float pointZ;                        // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    unsigned long long unk58;           // 58
    float unk60;                        // 60
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_1408e9770_combatObj) == 0x68, "Struct_1408e9770_combatObj layout");
}

namespace {
// Struct_1408e9920_path: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e9920_path {
    void* unk00;                        // 00
    int _refCount;                          // 08  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_C[0x4];
    int actor;  // 10  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_14[0xC];
    long long retryTimer;                    // 20  src: GUESS (low) (field of CombatPath)
    long long waitTimer;                    // 28  src: GUESS (low) (field of CombatPath)
    long long pathController;                    // 30  src: GUESS (low) (field of CombatPath)
    unsigned char request[0x10];          // 38  src: GUESS (medium)
    float pointX;                        // 48  src: GUESS (low)
    float pointY;                        // 4C  src: GUESS (low)
    float pointZ;                        // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    long long unk58;                    // 58
    float unk60;                        // 60
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_1408e9920_path) == 0x68, "Struct_1408e9920_path layout");
}

namespace {
// Struct_1408e9af0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e9af0_obj {
    void* unk00;                        // 00
    int _refCount;                          // 08  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_C[0x4];
    int actor;  // 10  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_14[0xC];
    unsigned long long retryTimer;           // 20  src: GUESS (low) (field of CombatPath)
    unsigned long long waitTimer;           // 28  src: GUESS (low) (field of CombatPath)
    unsigned long long pathController;           // 30  src: GUESS (low) (field of CombatPath)
    unsigned char request[0x10];          // 38  src: GUESS (medium)
    int unk48;                          // 48
    unsigned char _pad_4C[0x4];
    float pointX;                        // 50  src: GUESS (low)
    float pointY;                        // 54  src: GUESS (low)
    float pointZ;                        // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
    unsigned long long unk60;           // 60
    float unk68;                        // 68
    unsigned char unk6C[0x4];           // 6C
};
static_assert(sizeof(Struct_1408e9af0_obj) == 0x70, "Struct_1408e9af0_obj layout");
}

namespace {
// Struct_1408e9cd0_path: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e9cd0_path {
    void* unk00;                        // 00
    int _refCount;                          // 08  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_C[0x4];
    int actor;  // 10  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_14[0xC];
    unsigned long long retryTimer;           // 20  src: GUESS (low) (field of CombatPath)
    unsigned long long waitTimer;           // 28  src: GUESS (low) (field of CombatPath)
    unsigned long long pathController;           // 30  src: GUESS (low) (field of CombatPath)
    unsigned char request[0x18];          // 38  src: GUESS (medium)
    float pointX;                        // 50  src: GUESS (low)
    float pointY;                        // 54  src: GUESS (low)
    float pointZ;                        // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
    unsigned long long unk60;           // 60
    float unk68;                        // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1408e9cd0_path) == 0x70, "Struct_1408e9cd0_path layout");
}

namespace {
// Struct_1408ea070_path: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408ea070_path {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0xC];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned char unk38[0x1];           // 38 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1408ea070_path) == 0x40, "Struct_1408ea070_path layout");
}

namespace {
// Struct_1408ea1f0_combatPath: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408ea1f0_combatPath {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    int unk10;  // 10
    unsigned char _pad_14[0xC];
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    unsigned char unk38[0x1];           // 38 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1408ea1f0_combatPath) == 0x40, "Struct_1408ea1f0_combatPath layout");
}

namespace {
// Struct_1408ec860_combatPath: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408ec860_combatPath {
    void* unk00;                        // 00
    int _refCount;                          // 08  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_C[0x4];
    int actor;  // 10  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_14[0xC];
    long long retryTimer;                    // 20  src: GUESS (low) (field of CombatPath)
    long long waitTimer;                    // 28  src: GUESS (low) (field of CombatPath)
    long long pathController;                    // 30  src: GUESS (low) (field of CombatPath)
    long long unk38;                    // 38
    float pointX;                        // 40  src: GUESS (low)
    float pointY;                        // 44  src: GUESS (low)
    float pointZ;                        // 48  src: GUESS (low)
    int unk4C;                          // 4C
    long long unk50;                    // 50
    unsigned short unk58;               // 58
    unsigned char _pad_5A[0x1];
    unsigned char unk5B;  // 5B
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1408ec860_combatPath) == 0x60, "Struct_1408ec860_combatPath layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];
extern "C" char DAT_14331c620[];
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_14194b920[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141943b88[];
extern "C" char DAT_14194b788[];
extern "C" char DAT_14194b630[];
extern "C" char DAT_14194b498[];
extern "C" char DAT_14194b360[];
extern "C" char DAT_14194b168[];
extern "C" char DAT_14194aff0[];
extern "C" char DAT_14194aef0[];
extern "C" void sub_140cde250_proto_dummy();
extern "C" char DAT_14194ad38[];
extern "C" char DAT_14194abe0[];
extern "C" char DAT_14194aac0[];
extern "C" char DAT_14194a9c0[];
extern "C" char DAT_14194a8c0[];
extern "C" char DAT_14194f838[];
extern "C" char DAT_14194a7a0[];
extern "C" char DAT_14194f718[];
extern "C" char DAT_14194a6a0[];
extern "C" char DAT_14194f638[];
extern "C" char DAT_14194a5a0[];
extern "C" char DAT_14194f518[];
extern "C" char DAT_14194a4c0[];
extern "C" char DAT_14194f418[];
extern "C" char DAT_14194a400[];
extern "C" char DAT_14194f2f8[];
extern "C" char DAT_14194f1f8[];
extern "C" char DAT_14194f0f8[];
extern "C" char DAT_14194efd8[];
extern "C" char DAT_14194eef8[];
extern "C" char DAT_14194edb8[];
extern "C" char DAT_14194ecf8[];
extern "C" char DAT_14194ec38[];
extern "C" char DAT_14194ea98[];
extern "C" char DAT_14194e978[];
extern "C" char DAT_14194e858[];
extern "C" char DAT_14194e778[];
extern "C" char DAT_14194e658[];
extern "C" char DAT_14194e558[];
extern "C" char DAT_14194e458[];
extern "C" char DAT_14194e338[];
extern "C" char DAT_14194e238[];
extern "C" char DAT_14194e138[];
extern "C" char DAT_14194e038[];
extern "C" char DAT_14194df78[];
extern "C" char DAT_14194ddd8[];
extern "C" char DAT_14194dcd8[];
extern "C" char DAT_14194dbd8[];
extern "C" char DAT_14194dab8[];
extern "C" char DAT_14194d9d8[];
extern "C" void* BSTDerivedCreator_delete_40ca0(BSTDerivedCreator*, char flags /* src: GUESS (medium) */);  // 140840ca0
extern "C" char DAT_14194d8b8[];
extern "C" char DAT_14194d798[];
extern "C" char DAT_14194d6b8[];
extern "C" char DAT_14194d598[];
extern "C" char DAT_14194d498[];
extern "C" char DAT_14194d378[];
extern "C" void* BSTDerivedCreator_CreateImpl_440a0();  // 1408440a0
extern "C" char DAT_14194d2b8[];
extern "C" char DAT_14194d198[];
extern "C" char DAT_14194d038[];
extern "C" char DAT_14194cf38[];
extern "C" char DAT_14194ce18[];
extern "C" char DAT_14194cd18[];
extern "C" char DAT_14194cbb0[];
extern "C" char DAT_14194cab0[];
extern "C" char DAT_14194c990[];
extern "C" char DAT_14194c890[];
extern "C" char DAT_14194c790[];
extern "C" char DAT_14194c670[];
extern "C" char DAT_14194c590[];
extern "C" char DAT_14194c4d0[];
extern "C" char DAT_14194c2b8[];
extern "C" char DAT_14194c120[];
extern "C" char DAT_14194c020[];
extern "C" char DAT_14194bf20[];
extern "C" char DAT_14194bda8[];
extern "C" char DAT_14194bc30[];
extern "C" char DAT_14194ba98[];
extern "C" char DAT_1419547a0[];
extern "C" char DAT_1419549c8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1419675c0;
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_14195b918[];
extern "C" char DAT_1420b9ea0[];
namespace {
struct Obj88f6c0 {
    char pad[0xa0];
    static void* operator new(size_t sz) noexcept {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline Obj88f6c0() noexcept {
        char* base = (char*)this;  // src: GUESS (medium)
        // provisional vtable is written first, then replaced at the end of the ctor
        *(void**)base = vtbl_1417fffb8;
        *(uint32_t*)(base + 0x8) = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        *(uint32_t*)(base + 0x10) = 0;
        *(uint64_t*)(base + 0x20) = 0;
        *(uint64_t*)(base + 0x30) = 0;
        *(uint64_t*)(base + 0x28) = 0;
        *(uint64_t*)(base + 0x38) = 0;
        *(uint64_t*)(base + 0x40) = 0;
        *(uint64_t*)(base + 0x48) = 0;
        *(uint32_t*)(base + 0x50) = 0;
        *(uint64_t*)(base + 0x64) = 0;
        *(uint32_t*)(base + 0x6c) = 0;
        *(uint64_t*)(base + 0x80) = 0;
        *(void**)(base + 0x70) = g_CombatBehaviorFindAttackLocation_Enter_data;
        *(uint64_t*)(base + 0x88) = 0;
        *(uint16_t*)(base + 0x90) = 0;
        *(uint8_t*)(base + 0x93) = 0;
        *(void**)base = vtbl_14195b918;
    }
};
}
extern "C" char vtbl_1419547a0[];
extern "C" char vtbl_14195c8d8[];
extern "C" char DAT_1420b9ea4[];
namespace {
struct Obj893750 {
    char pad[0x108];
    static void* operator new(size_t sz) noexcept {
        // one-time init of the memory manager before allocating (MemoryManager::GetThreadScrapHeap)
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline Obj893750() noexcept {
        char* self = (char*)this;  // src: GUESS (high)
        *(void**)self = vtbl_1417fffb8;
        *(uint32_t*)(self + 0x8) = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        *(void**)self = vtbl_1419547a0;
        *(uint32_t*)(self + 0x10) = 0;
        *(uint64_t*)(self + 0x20) = 0;
        *(uint64_t*)(self + 0x30) = 0;
        *(uint64_t*)(self + 0x28) = 0;
        *(uint64_t*)(self + 0x38) = 0;
        *(uint64_t*)(self + 0x60) = 0;
        *(uint64_t*)(self + 0x50) = 0;
        *(uint32_t*)(self + 0x58) = 0;
        *(uint64_t*)(self + 0x68) = 0;
        *(uint64_t*)(self + 0x70) = 0;
        *(uint64_t*)(self + 0x78) = 0;
        *(uint16_t*)(self + 0x80) = 0;
        *(uint8_t*)(self + 0x83) = 0;
        *(uint64_t*)(self + 0x88) = 0;
        *(uint64_t*)(self + 0x90) = 0;
        *(uint64_t*)(self + 0xa4) = 0;
        *(uint32_t*)(self + 0xac) = 0;
        *(uint64_t*)(self + 0xc0) = 0;
        *(void**)(self + 0xb0) = g_BSTDerivedCreator_CreateImpl_93470_data;
        *(uint32_t*)(self + 0xd8) = 0;
        *(float*)(self + 0xe0) = NiPoint3_ZERO;
        *(float*)(self + 0xe4) = g_HighProcessData_ctor_float;
        *(float*)(self + 0xe8) = g_HighProcessData_ctor_float_2;
        *(uint64_t*)(self + 0xf0) = 0;
        *(float*)(self + 0xf8) = kFloat_Neg1_copy2;
        *(uint64_t*)(self + 0xfc) = 0;
        *(void**)self = vtbl_14195c8d8;
    }
};
}
extern "C" char DAT_14195c7a8[];
extern "C" long _InterlockedIncrement(volatile long* addend);
extern "C" char DAT_14195e308[];
extern "C" char DAT_14195e228[];
extern "C" char DAT_141962c50[];
extern "C" char DAT_141962b70[];
extern "C" char DAT_141964d68[];
extern "C" char DAT_141966748[];
extern "C" char DAT_141969ac8[];
extern "C" char DAT_141969ba8[];
extern "C" char DAT_141969c88[];
extern "C" char* sub_1408eeff0(void* self);
namespace {
struct FrameGuard {  // src: GUESS (low) scope guard struct
    void* held;  // src: GUESS (low) pointer kept for the scope
    ~FrameGuard() {}
};
}
extern "C" char DAT_141969cf8[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void VCombatObject_ctor(void* p);  // 1408da690
extern "C" char DAT_141969d68[];
extern "C" char DAT_141969dd8[];
extern "C" char DAT_141969e68[];
extern "C" char* CombatPathRequestFlight_ctor(char* pathData /* src: GUESS (low) */);  // 1408daed0
extern "C" char DAT_141969a58[];
extern "C" char DAT_141969b38[];
extern "C" char* CombatPathRequestOrbit_ctor(char* a);  // 1408daf40
extern "C" char DAT_141969ed8[];
extern "C" char DAT_141969f48[];
extern "C" char* CombatPathRequestLanding_ctor_db060(char* a);  // 1408db060
namespace {
struct PendingAlloc {
    char* p;
    ~PendingAlloc() {}
};
}
extern "C" void CombatPathRequestHover_ctor(void* self);  // 1408db2c0
extern "C" char DAT_141969fb8[];
extern "C" char* CombatPathRequestFlyingAttack_ctor_db700(char* a);  // 1408db700
extern "C" char DAT_14196a028[];
extern "C" char DAT_14195b450[];

// sub_14082fdf0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterTargetEffect>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemStaff_CombatMagicCasterTargetEffect() {
    SKD_FN(14082fdf0);
    // one-time init of the memory manager (state 2 means ready)
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    Struct_14082fdf0_obj* obj = (Struct_14082fdf0_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
    if (!obj)
        return 0;
    // first vtable is a temporary base, replaced below by the final one
    obj->unk00 = NiRefObject_vftable;
    obj->unk08 = 0;
    _InterlockedIncrement((volatile long*)NiRefObject_ms_uiObjects);
    obj->unk20 = 0;
    obj->unk28 = 0;
    obj->unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterTargetEffect_vftable;
    return (CombatObject*)(obj);  // src: GUESS (low)
}

// sub_14082fe90  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterTargetEffect>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14082fe90: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; if (flags&1) free sized 8)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14082fe90);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object (sized delete of 8 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14082ff50  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterTargetEffect>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
#include "game_heap_new.h"
namespace {
// what CreateImpl_CombatInventoryItemPotion_CombatMagicCasterTargetEffect makes, on the game heap; layout: Struct_14082ff50_item
struct CombatInventoryItemPotion_CombatMagicCasterTargetEffectObject : GameHeapObject, Struct_14082ff50_item {
    __forceinline CombatInventoryItemPotion_CombatMagicCasterTargetEffectObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCas_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemPotion_CombatMagicCasterTargetEffectObject) == 0x50, "CombatInventoryItemPotion_CombatMagicCasterTargetEffectObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemPotion_CombatMagicCasterTargetEffect() {
    SKD_FN(14082ff50);
    // src: GUESS (medium) allocated CombatInventoryItemMagicT instance
    // final vtable overrides the first one
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082ff50_item*)new CombatInventoryItemPotion_CombatMagicCasterTargetEffectObject();
}

// sub_14082fff0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterTargetEffect>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<CombatObject>: set vtable, optionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterTargetEffect(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14082fff0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object (size 8)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408300b0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterTargetEffect>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemScroll_CombatMagicCasterTargetEffect makes, on the game heap; layout: Struct_1408300b0_item
struct CombatInventoryItemScroll_CombatMagicCasterTargetEffectObject : GameHeapObject, Struct_1408300b0_item {
    __forceinline CombatInventoryItemScroll_CombatMagicCasterTargetEffectObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCas_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemScroll_CombatMagicCasterTargetEffectObject) == 0x50, "CombatInventoryItemScroll_CombatMagicCasterTargetEffectObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemScroll_CombatMagicCasterTargetEffect() {
    SKD_FN(1408300b0);
    // src: GUESS (medium) (allocated object, 0x50 bytes)
    // refcount-style bump on a shared counter
    // src: GUESS (low)
    return (CombatObject*)(Struct_1408300b0_item*)new CombatInventoryItemScroll_CombatMagicCasterTargetEffectObject();
}

// sub_140830180  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterTargetEffect>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140830180);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object itself (deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140830430  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterReanimate>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a CombatInventoryItemMagicT (0x50 bytes) via the MM singleton; returns it or 0.
namespace {
// what CreateImpl_CombatInventoryItemMagic_CombatMagicCasterReanimate makes, on the game heap; layout: Struct_1408300b0_item
struct CombatInventoryItemMagic_CombatMagicCasterReanimateObject : GameHeapObject, Struct_1408300b0_item {
    __forceinline CombatInventoryItemMagic_CombatMagicCasterReanimateObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterReanimate_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemMagic_CombatMagicCasterReanimateObject) == 0x50, "CombatInventoryItemMagic_CombatMagicCasterReanimateObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemMagic_CombatMagicCasterReanimate() {
    SKD_FN(140830430);
    // src: GUESS (medium)
    // src: GUESS (low)
    return (CombatObject*)(Struct_1408300b0_item*)new CombatInventoryItemMagic_CombatMagicCasterReanimateObject();
}

// sub_1408304d0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterReanimate>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408304d0: IBSTCreator<CombatObject> scalar deleting dtor (sets vptr, conditionally frees 8-byte object).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1408304d0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140830590  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterReanimate>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MM alloc of 0x50-byte CombatInventoryItemShout magic item; returns object or null.
namespace {
// what CreateImpl_CombatInventoryItemShout_CombatMagicCasterReanimate makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemShout_CombatMagicCasterReanimateObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemShout_CombatMagicCasterReanimateObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterReanimate_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemShout_CombatMagicCasterReanimateObject) == 0x50, "CombatInventoryItemShout_CombatMagicCasterReanimateObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemShout_CombatMagicCasterReanimate() {
    SKD_FN(140830590);
    // Run the one-time MemoryManager init unless the once-flag already reads 2.
    // src: GUESS (medium)
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemShout_CombatMagicCasterReanimateObject();
}

// sub_140830630  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterReanimate>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140830630);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object after the vptr store
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140830730  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterReanimate>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140830730: lazy MM init, allocate 0x50 bytes, construct CombatInventoryItemMagicT<Staff,Reanimate> (NiRefObject base), return ptr or 0.
namespace {
// what CreateImpl_CombatInventoryItemStaff_CombatMagicCasterReanimate makes, on the game heap; layout: Struct_140830730_item
struct CombatInventoryItemStaff_CombatMagicCasterReanimateObject : GameHeapObject, Struct_140830730_item {
    __forceinline CombatInventoryItemStaff_CombatMagicCasterReanimateObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterReanimate_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemStaff_CombatMagicCasterReanimateObject) == 0x50, "CombatInventoryItemStaff_CombatMagicCasterReanimateObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemStaff_CombatMagicCasterReanimate() {
    SKD_FN(140830730);
    // one-time init of the memory manager, guarded by a state flag (2 = ready)
    // src: GUESS (medium)
    // first vtable (base class)
    // refcount bump on shared global
    // final vtable for the derived class
    // src: GUESS (low)
    return (CombatObject*)(Struct_140830730_item*)new CombatInventoryItemStaff_CombatMagicCasterReanimateObject();
}

// sub_1408307d0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterReanimate>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408307d0: scalar deleting dtor for IBSTCreator<CombatObject>; sets vtable, frees (size 8) if flag bit0.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterReanimate(unsigned int flags) {
    SKD_FN(1408307d0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140830890  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterReanimate>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemPotion_CombatMagicCasterReanimate makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemPotion_CombatMagicCasterReanimateObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemPotion_CombatMagicCasterReanimateObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterReanimate_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemPotion_CombatMagicCasterReanimateObject) == 0x50, "CombatInventoryItemPotion_CombatMagicCasterReanimateObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemPotion_CombatMagicCasterReanimate() {
    SKD_FN(140830890);
    // src: GUESS (medium)
    // src: GUESS (low)
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemPotion_CombatMagicCasterReanimateObject();
}

// sub_140830930  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterReanimate>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140830930);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object (deleting-destructor behaviour)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408309f0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterReanimate>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_1408309f0: guarded MM alloc of 0x50 bytes; init NiRefObject fields, retag vtable to CombatInventoryItemMagicT<Scroll,Reanimate>
namespace {
// what CreateImpl_CombatInventoryItemScroll_CombatMagicCasterReanimate makes, on the game heap; layout: Struct_1408309f0_item
struct CombatInventoryItemScroll_CombatMagicCasterReanimateObject : GameHeapObject, Struct_1408309f0_item {
    __forceinline CombatInventoryItemScroll_CombatMagicCasterReanimateObject() noexcept(false) {
        *(void* volatile*)&unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement((volatile long*)&(*(int*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        *(void* volatile*)&unk00 = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterReanimate_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemScroll_CombatMagicCasterReanimateObject) == 0x50, "CombatInventoryItemScroll_CombatMagicCasterReanimateObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemScroll_CombatMagicCasterReanimate() {
    SKD_FN(1408309f0);
    // src: GUESS (medium) allocated object
    // first store writes the vtable pointer; the object is retagged again below
    return (CombatObject*)(Struct_1408309f0_item*)new CombatInventoryItemScroll_CombatMagicCasterReanimateObject();
}

// sub_140830aa0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterReanimate>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, optionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140830aa0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140830d70  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterParalyze>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemMagic_CombatMagicCasterParalyze makes, on the game heap; layout: Struct_140830d70_obj
struct CombatInventoryItemMagic_CombatMagicCasterParalyzeObject : GameHeapObject, Struct_140830d70_obj {
    __forceinline CombatInventoryItemMagic_CombatMagicCasterParalyzeObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement((volatile long*)NiRefObject_ms_uiObjects);
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterParalyze_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemMagic_CombatMagicCasterParalyzeObject) == 0x50, "CombatInventoryItemMagic_CombatMagicCasterParalyzeObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemMagic_CombatMagicCasterParalyze() {
    SKD_FN(140830d70);
    // src: GUESS (low) (allocated object, 0x50 bytes)
    // src: GUESS (low)
    return (CombatObject*)(Struct_140830d70_obj*)new CombatInventoryItemMagic_CombatMagicCasterParalyzeObject();
}

// sub_140830e10  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterParalyze>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vptr, conditionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140830e10);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140830ed0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterParalyze>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140830ed0: lazy MM init, allocate 0x50-byte CombatInventoryItemMagicT object, init fields, return it or null.
namespace {
// what CreateImpl_CombatInventoryItemShout_CombatMagicCasterParalyze makes, on the game heap; layout: Struct_140830730_item
struct CombatInventoryItemShout_CombatMagicCasterParalyzeObject : GameHeapObject, Struct_140830730_item {
    __forceinline CombatInventoryItemShout_CombatMagicCasterParalyzeObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterParalyze_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemShout_CombatMagicCasterParalyzeObject) == 0x50, "CombatInventoryItemShout_CombatMagicCasterParalyzeObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemShout_CombatMagicCasterParalyze() {
    SKD_FN(140830ed0);
    // src: GUESS (medium)
    // final vtable overwrites the first one
    // src: GUESS (low)
    return (CombatObject*)(Struct_140830730_item*)new CombatInventoryItemShout_CombatMagicCasterParalyzeObject();
}

// sub_140830f70  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterParalyze>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140830f70: scalar deleting dtor for IBSTCreator<CombatObject>; sets vftable, frees (size 8) if flags&1, returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterParalyze(unsigned int flags) {
    SKD_FN(140830f70);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140831070  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterParalyze>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140831070: lazily init MM singleton, allocate 0x50-byte object, init NiRefObject header and set CombatInventoryItemMagicT vtable.
namespace {
// what CreateImpl_CombatInventoryItemStaff_CombatMagicCasterParalyze makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemStaff_CombatMagicCasterParalyzeObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemStaff_CombatMagicCasterParalyzeObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterParalyze_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemStaff_CombatMagicCasterParalyzeObject) == 0x50, "CombatInventoryItemStaff_CombatMagicCasterParalyzeObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemStaff_CombatMagicCasterParalyze() {
    SKD_FN(140831070);
    // one-time init guard: the MemoryManager singleton is set up on first use
    // src: GUESS (medium)
    // first qword is the vtable pointer; set to the base vtable, then the final one below
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemStaff_CombatMagicCasterParalyzeObject();
}

// sub_140831110  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterParalyze>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140831110: IBSTCreator<CombatObject> scalar deleting dtor (sets vptr, optional sized delete).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140831110);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object after the vptr reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408311d0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterParalyze>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemPotion_CombatMagicCasterParalyze makes, on the game heap; layout: Struct_1408300b0_item
struct CombatInventoryItemPotion_CombatMagicCasterParalyzeObject : GameHeapObject, Struct_1408300b0_item {
    __forceinline CombatInventoryItemPotion_CombatMagicCasterParalyzeObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterParalyze_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemPotion_CombatMagicCasterParalyzeObject) == 0x50, "CombatInventoryItemPotion_CombatMagicCasterParalyzeObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemPotion_CombatMagicCasterParalyze() {
    SKD_FN(1408311d0);
    // src: GUESS (medium) allocated object
    // global refcount bump
    // final vtable overrides the first one
    // src: GUESS (low)
    return (CombatObject*)(Struct_1408300b0_item*)new CombatInventoryItemPotion_CombatMagicCasterParalyzeObject();
}

// sub_140831270  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterParalyze>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140831270);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140831330  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterParalyze>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140831330: lazy-init MM singleton, allocate 0x50-byte CombatInventoryItemMagic object, init fields, bump global count.
namespace {
// what CreateImpl_CombatInventoryItemScroll_CombatMagicCasterParalyze makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemScroll_CombatMagicCasterParalyzeObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemScroll_CombatMagicCasterParalyzeObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterParalyze_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemScroll_CombatMagicCasterParalyzeObject) == 0x50, "CombatInventoryItemScroll_CombatMagicCasterParalyzeObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemScroll_CombatMagicCasterParalyze() {
    SKD_FN(140831330);
    // src: GUESS (medium)
    // first store is the vtable pointer; the second one overwrites it with the final vtable
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemScroll_CombatMagicCasterParalyzeObject();
}

// sub_1408313d0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterParalyze>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408313d0);
    // Install the vtable pointer first; bit 0 of flags requests the extra init call.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140831770  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterOffensive>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemMagic_CombatMagicCasterOffensive makes, on the game heap; layout: Struct_140830d70_obj
struct CombatInventoryItemMagic_CombatMagicCasterOffensiveObject : GameHeapObject, Struct_140830d70_obj {
    __forceinline CombatInventoryItemMagic_CombatMagicCasterOffensiveObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterOffensive_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemMagic_CombatMagicCasterOffensiveObject) == 0x50, "CombatInventoryItemMagic_CombatMagicCasterOffensiveObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemMagic_CombatMagicCasterOffensive() {
    SKD_FN(140831770);
    // src: GUESS (medium) allocated CombatInventoryItemMagic instance
    // Lazily initialise the memory manager singleton (state 2 means ready).
    // src: GUESS (low)
    // src: GUESS (low)
    return (CombatObject*)(Struct_140830d70_obj*)new CombatInventoryItemMagic_CombatMagicCasterOffensiveObject();
}

// sub_140831870  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterOffensive>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, conditionally sized-delete (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140831870);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object after the destructor runs
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140831900  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterScript>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemMagic_CombatMagicCasterScript makes, on the game heap; layout: Struct_140830d70_obj
struct CombatInventoryItemMagic_CombatMagicCasterScriptObject : GameHeapObject, Struct_140830d70_obj {
    __forceinline CombatInventoryItemMagic_CombatMagicCasterScriptObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterScript_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemMagic_CombatMagicCasterScriptObject) == 0x50, "CombatInventoryItemMagic_CombatMagicCasterScriptObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemMagic_CombatMagicCasterScript() {
    SKD_FN(140831900);
    // lazy one-time init of the memory manager (state 2 = done)
    // src: GUESS (medium)
    // first vtable write is the placeholder type, overwritten below by the final vtable
    // take a reference on the shared counter
    // src: GUESS (low)
    return (CombatObject*)(Struct_140830d70_obj*)new CombatInventoryItemMagic_CombatMagicCasterScriptObject();
}

// sub_1408319d0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterScript>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408319d0: IBSTCreator<CombatObject> scalar deleting dtor; set vtable, optionally free, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterScript(unsigned int flags) {
    SKD_FN(1408319d0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 requests the deleting path, which frees the object
    if (flags & 1)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);
    return this;
}

// sub_140831a60  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterOffensive>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemShout_CombatMagicCasterOffensive makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemShout_CombatMagicCasterOffensiveObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemShout_CombatMagicCasterOffensiveObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterOffensive_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemShout_CombatMagicCasterOffensiveObject) == 0x50, "CombatInventoryItemShout_CombatMagicCasterOffensiveObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemShout_CombatMagicCasterOffensive() {
    SKD_FN(140831a60);
    // one-time init of the memory manager before the first allocation
    // src: GUESS (medium)
    // final vtable for the constructed object
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemShout_CombatMagicCasterOffensiveObject();
}

// sub_140831b30  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterOffensive>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, optionally free (size 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterOffensive(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140831b30);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140831bc0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterScript>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemShout_CombatMagicCasterScript makes, on the game heap; layout: Struct_1408300b0_item
struct CombatInventoryItemShout_CombatMagicCasterScriptObject : GameHeapObject, Struct_1408300b0_item {
    __forceinline CombatInventoryItemShout_CombatMagicCasterScriptObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterScript_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemShout_CombatMagicCasterScriptObject) == 0x50, "CombatInventoryItemShout_CombatMagicCasterScriptObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemShout_CombatMagicCasterScript() {
    SKD_FN(140831bc0);
    // src: GUESS (medium) new CombatInventoryItemShout block
    // refcount bump on the shared global
    // src: GUESS (low)
    return (CombatObject*)(Struct_1408300b0_item*)new CombatInventoryItemShout_CombatMagicCasterScriptObject();
}

// sub_140831c90  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterScript>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, conditionally free(this, 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterScript(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140831c90);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the object itself (size 8).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140831d20  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterOffensive>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemStaff_CombatMagicCasterOffensive makes, on the game heap; layout: Struct_14082ff50_item
struct CombatInventoryItemStaff_CombatMagicCasterOffensiveObject : GameHeapObject, Struct_14082ff50_item {
    __forceinline CombatInventoryItemStaff_CombatMagicCasterOffensiveObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterOffensive_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemStaff_CombatMagicCasterOffensiveObject) == 0x50, "CombatInventoryItemStaff_CombatMagicCasterOffensiveObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemStaff_CombatMagicCasterOffensive() {
    SKD_FN(140831d20);
    // One-time init of the memory manager guard (2 = initialized).
    // src: GUESS (medium) (MemoryManager alloc result)
    // Primary vtable pointer is written first, then the fields are zeroed.
    // Final vtable pointer for the object's main class.
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082ff50_item*)new CombatInventoryItemStaff_CombatMagicCasterOffensiveObject();
}

// sub_140831df0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterOffensive>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140831df0: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; if flag&1, sized free of 8 bytes); returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140831df0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140831ea0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterScript>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemStaff_CombatMagicCasterScript makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemStaff_CombatMagicCasterScriptObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemStaff_CombatMagicCasterScriptObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterScript_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemStaff_CombatMagicCasterScriptObject) == 0x50ULL, "CombatInventoryItemStaff_CombatMagicCasterScriptObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemStaff_CombatMagicCasterScript() {
    SKD_FN(140831ea0);
    // src: GUESS (medium)
    // Lazy one-time init of the memory manager before first allocation.
    // src: GUESS (low)
    // Primary vtable is written first, then overwritten with the final one.
    // Global object counter, bumped atomically.
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemStaff_CombatMagicCasterScriptObject();
}

// sub_140831f90  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterScript>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterScript(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(140831f90);
    // Stores the vtable pointer into the object's first slot.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 of flag requests freeing the object (deleting-destructor behaviour).
    if (flag & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140832020  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterOffensive>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140832020: lazy-init MM singleton, allocate 0x50-byte NiRefObject-derived item, init fields, return it (or 0).
namespace {
// what CreateImpl_CombatInventoryItemPotion_CombatMagicCasterOffensive makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemPotion_CombatMagicCasterOffensiveObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemPotion_CombatMagicCasterOffensiveObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterOffensive_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemPotion_CombatMagicCasterOffensiveObject) == 0x50, "CombatInventoryItemPotion_CombatMagicCasterOffensiveObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemPotion_CombatMagicCasterOffensive() {
    SKD_FN(140832020);
    // Lazily initialise the memory manager once (2 = ready).
    // src: GUESS (medium)
    // First vtable pointer, later overwritten by the final type vtable.
    // Bump the shared refcount for the new object.
    // Final vtable for this class.
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemPotion_CombatMagicCasterOffensiveObject();
}

// sub_1408320f0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterOffensive>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408320f0: vptr store + conditional sized delete (scalar deleting dtor), returns this
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterOffensive(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408320f0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object (size 8) after the vptr reset
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_140832180  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterScript>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MemoryManager alloc of 0x50 bytes; construct NiRefObject-derived item (refcount=0), returns ptr or null.
namespace {
// what CreateImpl_CombatInventoryItemPotion_CombatMagicCasterScript makes, on the game heap; layout: Struct_1408300b0_item
struct CombatInventoryItemPotion_CombatMagicCasterScriptObject : GameHeapObject, Struct_1408300b0_item {
    __forceinline CombatInventoryItemPotion_CombatMagicCasterScriptObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement((volatile long*)&(*(int*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterScript_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemPotion_CombatMagicCasterScriptObject) == 0x50, "CombatInventoryItemPotion_CombatMagicCasterScriptObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemPotion_CombatMagicCasterScript() {
    SKD_FN(140832180);
    // src: GUESS (medium)
    // src: GUESS (low)
    return (CombatObject*)(Struct_1408300b0_item*)new CombatInventoryItemPotion_CombatMagicCasterScriptObject();
}

// sub_140832250  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterScript>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, free this (size 8) if flag bit 0 set.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterScript(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140832250);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408322e0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterOffensive>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_1408322e0: lazy-init MM singleton, allocate 0x50-byte CombatInventoryItemScroll magic item, init fields, return it (or 0).
namespace {
// what CreateImpl_CombatInventoryItemScroll_CombatMagicCasterOffensive makes, on the game heap; layout: Struct_140830730_item
struct CombatInventoryItemScroll_CombatMagicCasterOffensiveObject : GameHeapObject, Struct_140830730_item {
    __forceinline CombatInventoryItemScroll_CombatMagicCasterOffensiveObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterOffensive_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemScroll_CombatMagicCasterOffensiveObject) == 0x50, "CombatInventoryItemScroll_CombatMagicCasterOffensiveObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemScroll_CombatMagicCasterOffensive() {
    SKD_FN(1408322e0);
    // src: GUESS (medium)
    // first vtable store; the final vtable is written again below
    // src: GUESS (low)
    return (CombatObject*)(Struct_140830730_item*)new CombatInventoryItemScroll_CombatMagicCasterOffensiveObject();
}

// sub_1408323b0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterOffensive>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408323b0: IBSTCreator<CombatObject> ctor/dtor shim; sets vtable, optional sub_1415a743c(this) if flag bit0.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408323b0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)  // bit0 selects the extra teardown call
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140832440  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterScript>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140832440: lazy-init MM allocate 0x50-byte CombatInventoryItemMagicT object; set vtables, bump global counter; return ptr or 0.
namespace {
// what CreateImpl_CombatInventoryItemScroll_CombatMagicCasterScript makes, on the game heap; layout: Struct_1408300b0_item
struct CombatInventoryItemScroll_CombatMagicCasterScriptObject : GameHeapObject, Struct_1408300b0_item {
    __forceinline CombatInventoryItemScroll_CombatMagicCasterScriptObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterScript_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemScroll_CombatMagicCasterScriptObject) == 0x50, "CombatInventoryItemScroll_CombatMagicCasterScriptObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemScroll_CombatMagicCasterScript() {
    SKD_FN(140832440);
    // src: GUESS (medium) allocated 0x50-byte combat magic item
    // src: GUESS (low)
    // first vtable write
    // final vtable overwrites the first
    return (CombatObject*)(Struct_1408300b0_item*)new CombatInventoryItemScroll_CombatMagicCasterScriptObject();
}

// sub_140832510  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterScript>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140832510: IBSTCreator<CombatObject> scalar deleting dtor (vtbl store; if (flags&1) free(this, 8)); returns this
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterScript(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140832510);
    // Install the IBSTCreator<CombatObject> vtable before any teardown.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the object itself (deleting-destructor behaviour).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140832820  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterWard>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemMagic_CombatMagicCasterWard makes, on the game heap; layout: Struct_1408300b0_item
struct CombatInventoryItemMagic_CombatMagicCasterWardObject : GameHeapObject, Struct_1408300b0_item {
    __forceinline CombatInventoryItemMagic_CombatMagicCasterWardObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterWard_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemMagic_CombatMagicCasterWardObject) == 0x50, "CombatInventoryItemMagic_CombatMagicCasterWardObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemMagic_CombatMagicCasterWard() {
    SKD_FN(140832820);
    // Lazily initialise the memory manager on first use.
    // src: GUESS (medium)
    // Initial vtable pointer, then the object's fields.
    // Final vtable pointer for the magic item type.
    // src: GUESS (low)
    return (CombatObject*)(Struct_1408300b0_item*)new CombatInventoryItemMagic_CombatMagicCasterWardObject();
}

// sub_1408328f0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterWard>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408328f0: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, conditional free of 8 bytes).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterWard(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408328f0);
    // Install the CombatObject vtable pointer before any optional free.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 of the deleting flags requests freeing the 8-byte object.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408329c0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterWard>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemShout_CombatMagicCasterWard makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemShout_CombatMagicCasterWardObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemShout_CombatMagicCasterWardObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement((volatile long*)NiRefObject_ms_uiObjects);
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterWard_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemShout_CombatMagicCasterWardObject) == 0x50, "CombatInventoryItemShout_CombatMagicCasterWardObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemShout_CombatMagicCasterWard() {
    SKD_FN(1408329c0);
    // lazy one-time init of the memory manager (state 2 = ready)
    // src: GUESS (high)
    // bump the shared refcount held in DAT_14331c620
    // final vtable for the object
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemShout_CombatMagicCasterWardObject();
}

// sub_140832a60  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterWard>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<CombatObject>: set vtable, optionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterWard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140832a60);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140838890  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterWard>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemStaff_CombatMagicCasterWard makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemStaff_CombatMagicCasterWardObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemStaff_CombatMagicCasterWardObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterWard_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemStaff_CombatMagicCasterWardObject) == 0x50, "CombatInventoryItemStaff_CombatMagicCasterWardObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemStaff_CombatMagicCasterWard() {
    SKD_FN(140838890);
    // one-time init of the memory manager; state 2 means already initialised
    // src: GUESS (medium) (allocated object)
    // first vtable is written, then replaced by the final one
    // global object counter
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemStaff_CombatMagicCasterWardObject();
}

// sub_140838930  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterWard>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, optional sized delete, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterWard(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140838930);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140838f30  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterWard>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemPotion_CombatMagicCasterWard makes, on the game heap; layout: Struct_1408300b0_item
struct CombatInventoryItemPotion_CombatMagicCasterWardObject : GameHeapObject, Struct_1408300b0_item {
    __forceinline CombatInventoryItemPotion_CombatMagicCasterWardObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterWard_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemPotion_CombatMagicCasterWardObject) == 0x50, "CombatInventoryItemPotion_CombatMagicCasterWardObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemPotion_CombatMagicCasterWard() {
    SKD_FN(140838f30);
    // src: GUESS (medium)
    // second vtable store overwrites the first
    // src: GUESS (low)
    return (CombatObject*)(Struct_1408300b0_item*)new CombatInventoryItemPotion_CombatMagicCasterWardObject();
}

// sub_1408394d0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterWard>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408394d0: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, optional sized free, returns this).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterWard(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1408394d0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083b110  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterWard>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemScroll_CombatMagicCasterWard makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemScroll_CombatMagicCasterWardObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemScroll_CombatMagicCasterWardObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterWard_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemScroll_CombatMagicCasterWardObject) == 0x50, "CombatInventoryItemScroll_CombatMagicCasterWardObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemScroll_CombatMagicCasterWard() {
    SKD_FN(14083b110);
    // src: GUESS (medium)
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemScroll_CombatMagicCasterWardObject();
}

// sub_14083b1b0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterWard>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterWard(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14083b1b0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14083b450  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterRestore>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemMagic_CombatMagicCasterRestore makes, on the game heap; layout: Struct_1408300b0_item
struct CombatInventoryItemMagic_CombatMagicCasterRestoreObject : GameHeapObject, Struct_1408300b0_item {
    __forceinline CombatInventoryItemMagic_CombatMagicCasterRestoreObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterRestore_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemMagic_CombatMagicCasterRestoreObject) == 0x50, "CombatInventoryItemMagic_CombatMagicCasterRestoreObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemMagic_CombatMagicCasterRestore() {
    SKD_FN(14083b450);
    // src: GUESS (high)
    // refcount-style global bump
    // final vtable pointer overrides the first
    // src: GUESS (low)
    return (CombatObject*)(Struct_1408300b0_item*)new CombatInventoryItemMagic_CombatMagicCasterRestoreObject();
}

// sub_14083b4f0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterRestore>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083b4f0: scalar deleting dtor for IBSTCreator<CombatObject>; frees with size 8 when flag bit 0 is set.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083b4f0);
    // Reset the vtable pointer first, as the destructor does.
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 of flags requests freeing the object itself (deleting dtor).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083b5b0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterRestore>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_14083b5b0: lazy-init MM singleton, allocate 0x50-byte CombatInventoryItemMagicT object, init fields, return it (or 0).
namespace {
// what CreateImpl_CombatInventoryItemShout_CombatMagicCasterRestore makes, on the game heap; layout: Struct_1408300b0_item
struct CombatInventoryItemShout_CombatMagicCasterRestoreObject : GameHeapObject, Struct_1408300b0_item {
    __forceinline CombatInventoryItemShout_CombatMagicCasterRestoreObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterRestore_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemShout_CombatMagicCasterRestoreObject) == 0x50, "CombatInventoryItemShout_CombatMagicCasterRestoreObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemShout_CombatMagicCasterRestore() {
    SKD_FN(14083b5b0);
    // one-time init guard: state 2 means the MM singleton is ready
    // src: GUESS (medium)
    // final vtable pointer for the new object
    // src: GUESS (low)
    return (CombatObject*)(Struct_1408300b0_item*)new CombatInventoryItemShout_CombatMagicCasterRestoreObject();
}

// sub_14083b650  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterRestore>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083b650);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object (deleting dtor)
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14083b710  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterRestore>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemStaff_CombatMagicCasterRestore makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemStaff_CombatMagicCasterRestoreObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemStaff_CombatMagicCasterRestoreObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterRestore_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemStaff_CombatMagicCasterRestoreObject) == 0x50, "CombatInventoryItemStaff_CombatMagicCasterRestoreObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemStaff_CombatMagicCasterRestore() {
    SKD_FN(14083b710);
    // src: GUESS (medium)
    // vtable pointer is written first, then the fields are cleared
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemStaff_CombatMagicCasterRestoreObject();
}

// sub_14083b7b0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterRestore>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083b7b0: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, optional free of size 8, returns this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterRestore(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14083b7b0);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083b870  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterRestore>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemPotion_CombatMagicCasterRestore makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemPotion_CombatMagicCasterRestoreObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemPotion_CombatMagicCasterRestoreObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterRestore_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemPotion_CombatMagicCasterRestoreObject) == 0x50, "CombatInventoryItemPotion_CombatMagicCasterRestoreObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemPotion_CombatMagicCasterRestore() {
    SKD_FN(14083b870);
    // src: GUESS (medium)
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemPotion_CombatMagicCasterRestoreObject();
}

// sub_14083b910  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterRestore>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083b910: IBSTCreator<CombatObject> scalar deleting destructor (vftable store, optional sized free).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083b910);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)  // bit 0 = free the storage after the vftable reset
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083ba70  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterRestore>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_14083ba70: lazy-init MM singleton, allocate 0x50-byte NiRefObject-derived item, init fields, bump global refcount
namespace {
// what CreateImpl_CombatInventoryItemScroll_CombatMagicCasterRestore makes, on the game heap; layout: Struct_14082ff50_item
struct CombatInventoryItemScroll_CombatMagicCasterRestoreObject : GameHeapObject, Struct_14082ff50_item {
    __forceinline CombatInventoryItemScroll_CombatMagicCasterRestoreObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterRestore_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemScroll_CombatMagicCasterRestoreObject) == 0x50ULL, "CombatInventoryItemScroll_CombatMagicCasterRestoreObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemScroll_CombatMagicCasterRestore() {
    SKD_FN(14083ba70);
    // src: GUESS (medium)
    // first vtable write is the base-class vtable, overwritten below by the final one
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082ff50_item*)new CombatInventoryItemScroll_CombatMagicCasterRestoreObject();
}

// sub_14083bb10  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterRestore>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterRestore(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(14083bb10);
    // Install this class's vtable pointer before the optional free.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests deleting the object itself (scalar deleting destructor).
    if ((freeSelf & 1) != 0) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083be70  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterSummon>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemMagic_CombatMagicCasterSummon makes, on the game heap; layout: Struct_140830730_item
struct CombatInventoryItemMagic_CombatMagicCasterSummonObject : GameHeapObject, Struct_140830730_item {
    __forceinline CombatInventoryItemMagic_CombatMagicCasterSummonObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterSummon_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemMagic_CombatMagicCasterSummonObject) == 0x50, "CombatInventoryItemMagic_CombatMagicCasterSummonObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemMagic_CombatMagicCasterSummon() {
    SKD_FN(14083be70);
    // src: GUESS (medium) freshly allocated 0x50-byte object
    // first vtable (NiRefObject)
    // final vtable (CombatInventoryItemMagicT)
    // src: GUESS (low)
    return (CombatObject*)(Struct_140830730_item*)new CombatInventoryItemMagic_CombatMagicCasterSummonObject();
}

// sub_14083bf10  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterSummon>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083bf10: scalar deleting dtor for CombatObject creator; sets vptr, frees if (flags & 1), returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083bf10);
    // vptr is the first qword of the object
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083bfd0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterSummon>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemShout_CombatMagicCasterSummon makes, on the game heap; layout: Struct_1408300b0_item
struct CombatInventoryItemShout_CombatMagicCasterSummonObject : GameHeapObject, Struct_1408300b0_item {
    __forceinline CombatInventoryItemShout_CombatMagicCasterSummonObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterSummon_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemShout_CombatMagicCasterSummonObject) == 0x50, "CombatInventoryItemShout_CombatMagicCasterSummonObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemShout_CombatMagicCasterSummon() {
    SKD_FN(14083bfd0);
    // src: GUESS (medium)
    // first vtable pointer, then field init, then final vtable pointer
    // src: GUESS (low)
    return (CombatObject*)(Struct_1408300b0_item*)new CombatInventoryItemShout_CombatMagicCasterSummonObject();
}

// sub_14083c070  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterSummon>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083c070: scalar deleting-dtor shape for IBSTCreator<CombatObject>: set vptr, conditionally free (size 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083c070);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags is the "delete this" request from the scalar deleting dtor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083c130  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterSummon>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemStaff_CombatMagicCasterSummon makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemStaff_CombatMagicCasterSummonObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemStaff_CombatMagicCasterSummonObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterSummon_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemStaff_CombatMagicCasterSummonObject) == 0x50, "CombatInventoryItemStaff_CombatMagicCasterSummonObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemStaff_CombatMagicCasterSummon() {
    SKD_FN(14083c130);
    // src: GUESS (medium)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemStaff_CombatMagicCasterSummonObject();
}

// sub_14083c1d0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterSummon>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterSummon(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14083c1d0);
    // Reset the vtable pointer to this class's table.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the object itself (scalar deleting destructor).
    if ((deleteFlags & 1) != 0) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083c290  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterSummon>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemPotion_CombatMagicCasterSummon makes, on the game heap; layout: Struct_140830730_item
struct CombatInventoryItemPotion_CombatMagicCasterSummonObject : GameHeapObject, Struct_140830730_item {
    __forceinline CombatInventoryItemPotion_CombatMagicCasterSummonObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterSummon_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemPotion_CombatMagicCasterSummonObject) == 0x50, "CombatInventoryItemPotion_CombatMagicCasterSummonObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemPotion_CombatMagicCasterSummon() {
    SKD_FN(14083c290);
    // src: GUESS (medium)
    // First vtable store is overwritten below; kept to preserve the emitted store sequence.
    // src: GUESS (low)
    return (CombatObject*)(Struct_140830730_item*)new CombatInventoryItemPotion_CombatMagicCasterSummonObject();
}

// sub_14083c330  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterSummon>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083c330: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; if (flags&1) free(this, 8); return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083c330);
    // Reset the vptr to this class's vtable before any free.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083c3f0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterSummon>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MM, allocate 0x50-byte CombatInventoryItemMagicT object, set vtables, zero fields, return it (or 0).
namespace {
// what CreateImpl_CombatInventoryItemScroll_CombatMagicCasterSummon makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemScroll_CombatMagicCasterSummonObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemScroll_CombatMagicCasterSummonObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterSummon_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemScroll_CombatMagicCasterSummonObject) == 0x50, "CombatInventoryItemScroll_CombatMagicCasterSummonObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemScroll_CombatMagicCasterSummon() {
    SKD_FN(14083c3f0);
    // src: GUESS (medium)
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemScroll_CombatMagicCasterSummonObject();
}

// sub_14083c490  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterSummon>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<CombatObject>: set vftable, optionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterSummon(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(14083c490);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083cf30  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterStagger>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemMagic_CombatMagicCasterStagger makes, on the game heap; layout: Struct_1408300b0_item
struct CombatInventoryItemMagic_CombatMagicCasterStaggerObject : GameHeapObject, Struct_1408300b0_item {
    __forceinline CombatInventoryItemMagic_CombatMagicCasterStaggerObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterStagger_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemMagic_CombatMagicCasterStaggerObject) == 0x50, "CombatInventoryItemMagic_CombatMagicCasterStaggerObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemMagic_CombatMagicCasterStagger() {
    SKD_FN(14083cf30);
    // src: GUESS (medium)
    // src: GUESS (low)
    return (CombatObject*)(Struct_1408300b0_item*)new CombatInventoryItemMagic_CombatMagicCasterStaggerObject();
}

// sub_14083d1a0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterStagger>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083d1a0: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, optional free of 8 bytes, return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083d1a0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags selects whether this object's memory is freed (deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14083d470  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterStagger>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_14083d470: init-guarded 0x50-byte alloc of CombatInventoryItemMagicT; zero fields, bump counter, set vtable.
namespace {
// what CreateImpl_CombatInventoryItemShout_CombatMagicCasterStagger makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemShout_CombatMagicCasterStaggerObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemShout_CombatMagicCasterStaggerObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterStagger_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemShout_CombatMagicCasterStaggerObject) == 0x50, "CombatInventoryItemShout_CombatMagicCasterStaggerObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemShout_CombatMagicCasterStagger() {
    SKD_FN(14083d470);
    // init-guard: run the one-time setup of the memory manager once (2 == done)
    // src: GUESS (medium)
    // first vtable store is overwritten below by the final type's vtable
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemShout_CombatMagicCasterStaggerObject();
}

// sub_14083d550  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterStagger>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083d550: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional sized delete)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14083d550);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 is the deleting flag: free the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083d9f0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterStagger>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemStaff_CombatMagicCasterStagger makes, on the game heap; layout: Struct_1408300b0_item
struct CombatInventoryItemStaff_CombatMagicCasterStaggerObject : GameHeapObject, Struct_1408300b0_item {
    __forceinline CombatInventoryItemStaff_CombatMagicCasterStaggerObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterStagger_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemStaff_CombatMagicCasterStaggerObject) == 0x50, "CombatInventoryItemStaff_CombatMagicCasterStaggerObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemStaff_CombatMagicCasterStagger() {
    SKD_FN(14083d9f0);
    // src: GUESS (medium)
    // First vtable write is overwritten below; kept as in the original sequence.
    return (CombatObject*)(Struct_1408300b0_item*)new CombatInventoryItemStaff_CombatMagicCasterStaggerObject();
}

// sub_14083dad0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterStagger>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083dad0: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; if (flags&1) free(this, 8); return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083dad0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083dfc0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterStagger>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_14083dfc0: init-once guard, allocate 0x50-byte CombatInventoryItemMagicT object from MM singleton, construct fields; returns NULL on failure.
namespace {
// what CreateImpl_CombatInventoryItemPotion_CombatMagicCasterStagger makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemPotion_CombatMagicCasterStaggerObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemPotion_CombatMagicCasterStaggerObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterStagger_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemPotion_CombatMagicCasterStaggerObject) == 0x50, "CombatInventoryItemPotion_CombatMagicCasterStaggerObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemPotion_CombatMagicCasterStagger() {
    SKD_FN(14083dfc0);
    // src: GUESS (medium) (MemoryManager alloc of 0x50 bytes)
    // global object counter
    // final vtable set after base fields are initialised
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemPotion_CombatMagicCasterStaggerObject();
}

// sub_14083e080  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterStagger>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14083e080);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 requests the deallocation path (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083e400  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterStagger>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_14083e400: lazy-init MM singleton, allocate 0x50-byte CombatInventoryItemScroll object, construct it (NULL on failure)
namespace {
// what CreateImpl_CombatInventoryItemScroll_CombatMagicCasterStagger makes, on the game heap; layout: Struct_140830730_item
struct CombatInventoryItemScroll_CombatMagicCasterStaggerObject : GameHeapObject, Struct_140830730_item {
    __forceinline CombatInventoryItemScroll_CombatMagicCasterStaggerObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterStagger_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemScroll_CombatMagicCasterStaggerObject) == 0x50, "CombatInventoryItemScroll_CombatMagicCasterStaggerObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemScroll_CombatMagicCasterStagger() {
    SKD_FN(14083e400);
    // Run the MM one-time init unless the once-flag already reads 2 (done).
    // src: GUESS (medium)
    // First vtable pointer is set twice: a base-class vtable, then the final one.
    // src: GUESS (low)
    return (CombatObject*)(Struct_140830730_item*)new CombatInventoryItemScroll_CombatMagicCasterStaggerObject();
}

// sub_14083e640  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterStagger>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083e640);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object itself (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14083f550  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterDisarm>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_14083f550: lazily init MM singleton, allocate 0x50-byte object, set NiRefObject then CombatInventoryItemMagicT vtable, refcount=1 (lock inc), zero fields.
namespace {
// what CreateImpl_CombatInventoryItemMagic_CombatMagicCasterDisarm makes, on the game heap; layout: Struct_140830d70_obj
struct CombatInventoryItemMagic_CombatMagicCasterDisarmObject : GameHeapObject, Struct_140830d70_obj {
    __forceinline CombatInventoryItemMagic_CombatMagicCasterDisarmObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterDisarm_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemMagic_CombatMagicCasterDisarmObject) == 0x50, "CombatInventoryItemMagic_CombatMagicCasterDisarmObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemMagic_CombatMagicCasterDisarm() {
    SKD_FN(14083f550);
    // src: GUESS (high) allocated object
    // first vtable: base NiRefObject, overwritten below with the derived one
    // src: GUESS (low)
    return (CombatObject*)(Struct_140830d70_obj*)new CombatInventoryItemMagic_CombatMagicCasterDisarmObject();
}

// sub_14083f610  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterDisarm>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083f610: scalar deleting destructor for CombatObject-creator; sets vtable, frees with size 8 if flag bit 0 set.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083f610);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083fa80  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterDisarm>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
long long BSTDerivedCreator::CreateImpl_CombatInventoryItemShout_CombatMagicCasterDisarm() {
    SKD_FN(14083fa80);
    // lazily initialise the MemoryManager singleton once (guard value 2 = ready)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    void* allocation = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (high) raw allocation result
    if (!allocation)
        return 0;
    Struct_1408300b0_item* item = (Struct_1408300b0_item*)allocation;  // src: GUESS (medium) the new CombatInventoryItemMagicT
    item->unk00 = NiRefObject_vftable;
    item->unk08 = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    item->unk20 = 0;
    item->unk28 = 0;
    item->unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterDisarm_vftable;
    return (long long)allocation;
}

// sub_14083fc90  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterDisarm>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083fc90: scalar deleting destructor for CombatObject creator; sets vptr, frees 8-byte block if (a2 & 1).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083fc90);
    // Store the vtable pointer for this object before optional free.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 of flags requests the delete path (free of the 8-byte block).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140840020  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterDisarm>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemStaff_CombatMagicCasterDisarm makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemStaff_CombatMagicCasterDisarmObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemStaff_CombatMagicCasterDisarmObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterDisarm_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemStaff_CombatMagicCasterDisarmObject) == 0x50, "CombatInventoryItemStaff_CombatMagicCasterDisarmObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemStaff_CombatMagicCasterDisarm() {
    SKD_FN(140840020);
    // one-time init of the memory manager, guarded by DAT_14369ac98 == 2
    // src: GUESS (medium)
    // first vtable store is overwritten below; kept as-is to match the original code
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemStaff_CombatMagicCasterDisarmObject();
}

// sub_140840130  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterDisarm>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140840130: IBSTCreator<CombatObject> scalar deleting dtor (sets vptr, optional free with size 8)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterDisarm(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140840130);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object (scalar deleting dtor)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140840640  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterDisarm>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemPotion_CombatMagicCasterDisarm makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemPotion_CombatMagicCasterDisarmObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemPotion_CombatMagicCasterDisarmObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterDisarm_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemPotion_CombatMagicCasterDisarmObject) == 0x50, "CombatInventoryItemPotion_CombatMagicCasterDisarmObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemPotion_CombatMagicCasterDisarm() {
    SKD_FN(140840640);
    // one-time init of the memory manager, gated by DAT_14369ac98 == 2
    // src: GUESS (medium)
    // global object count
    // vtable pointer is written twice; the second write is the final value
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemPotion_CombatMagicCasterDisarmObject();
}

// sub_140840720  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterDisarm>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, optionally free(this, 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterDisarm(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140840720);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object (size 8)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140840bc0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterDisarm>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemScroll_CombatMagicCasterDisarm makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemScroll_CombatMagicCasterDisarmObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemScroll_CombatMagicCasterDisarmObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterDisarm_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemScroll_CombatMagicCasterDisarmObject) == 0x50, "CombatInventoryItemScroll_CombatMagicCasterDisarmObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemScroll_CombatMagicCasterDisarm() {
    SKD_FN(140840bc0);
    // src: GUESS (medium)
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemScroll_CombatMagicCasterDisarmObject();
}

// sub_140840ca0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterDisarm>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140840ca0);
    // Reset the vtable slot to the class vtable before the optional free.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 of flags is the "delete this" request; free the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140841a30  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterCloak>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemMagic_CombatMagicCasterCloak makes, on the game heap; layout: Struct_140830d70_obj
struct CombatInventoryItemMagic_CombatMagicCasterCloakObject : GameHeapObject, Struct_140830d70_obj {
    __forceinline CombatInventoryItemMagic_CombatMagicCasterCloakObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterCloak_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemMagic_CombatMagicCasterCloakObject) == 0x50, "CombatInventoryItemMagic_CombatMagicCasterCloakObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemMagic_CombatMagicCasterCloak() {
    SKD_FN(140841a30);
    // src: GUESS (medium) (allocated 0x50-byte object returned to caller)
    // src: GUESS (low)
    // src: GUESS (low)
    return (CombatObject*)(Struct_140830d70_obj*)new CombatInventoryItemMagic_CombatMagicCasterCloakObject();
}

// sub_140841c20  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterCloak>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor: set vptr, conditionally free via sized delete (size 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterCloak(unsigned int flags) {
    SKD_FN(140841c20);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140841f70  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterCloak>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// Allocates and initializes a CombatInventoryItemMagicT<Shout,Cloak> object (0x50 bytes); returns null on failure.
namespace {
// what CreateImpl_CombatInventoryItemShout_CombatMagicCasterCloak makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemShout_CombatMagicCasterCloakObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemShout_CombatMagicCasterCloakObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterCloak_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemShout_CombatMagicCasterCloakObject) == 0x50, "CombatInventoryItemShout_CombatMagicCasterCloakObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemShout_CombatMagicCasterCloak() {
    SKD_FN(140841f70);
    // src: GUESS (high) (allocation result, nulls on failure)
    // initial vtable
    // global object count
    // final vtable
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemShout_CombatMagicCasterCloakObject();
}

// sub_140842050  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterCloak>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140842050: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, free if flag bit0)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140842050);
    // store the vtable pointer first, then free only when the delete flag (bit 0) is set
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408424c0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterCloak>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_1408424c0: lazy-init mm, allocate 0x50-byte CombatInventoryItemMagicT, init fields; returns object or null
namespace {
// what CreateImpl_CombatInventoryItemStaff_CombatMagicCasterCloak makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemStaff_CombatMagicCasterCloakObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemStaff_CombatMagicCasterCloakObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterCloak_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemStaff_CombatMagicCasterCloakObject) == 0x50, "CombatInventoryItemStaff_CombatMagicCasterCloakObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemStaff_CombatMagicCasterCloak() {
    SKD_FN(1408424c0);
    // one-time init of the memory manager (state 2 = done)
    // src: GUESS (medium)
    // first word is the vtable pointer; it is written twice, the second write is the final type
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemStaff_CombatMagicCasterCloakObject();
}

// sub_140842590  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterCloak>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140842590: IBSTCreator<CombatObject> scalar deleting dtor (vftable store, optional free(this,8))
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140842590);
    // Reset the vftable pointer first, then free when bit 0 of flags is set.
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408428a0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterCloak>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_1408428a0: lazy MM init, allocate 0x50 bytes, init NiRefObject-derived item (vtbl, rc, counter++), or return null.
namespace {
// what CreateImpl_CombatInventoryItemPotion_CombatMagicCasterCloak makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemPotion_CombatMagicCasterCloakObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemPotion_CombatMagicCasterCloakObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = nullptr;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemPotion_CombatMagicCasterCloakObject) == 0x50, "CombatInventoryItemPotion_CombatMagicCasterCloakObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemPotion_CombatMagicCasterCloak() {
    SKD_FN(1408428a0);
    // Lazily initialise the memory manager on first use.
    // src: GUESS (medium) allocated 0x50-byte object
    // Set vtable, zero the counter, bump the global object counter.
    // src: GUESS (low) refcount
    // Final vtable for the constructed type.
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemPotion_CombatMagicCasterCloakObject();
}

// sub_140842b10  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterCloak>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140842b10: IBSTCreator<CombatObject> scalar deleting dtor (vptr set, optional sized delete)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterCloak(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140842b10);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of the flags requests freeing the object after the dtor
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140842e10  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterCloak>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemScroll_CombatMagicCasterCloak makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemScroll_CombatMagicCasterCloakObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemScroll_CombatMagicCasterCloakObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterCloak_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemScroll_CombatMagicCasterCloakObject) == 0x50, "CombatInventoryItemScroll_CombatMagicCasterCloakObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemScroll_CombatMagicCasterCloak() {
    SKD_FN(140842e10);
    // Lazily initialise the memory manager once (state 2 means ready).
    // src: GUESS (medium)
    // First vtable pointer is set here; the final one overwrites it at the end.
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemScroll_CombatMagicCasterCloakObject();
}

// sub_140842eb0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterCloak>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140842eb0: IBSTCreator<CombatObject> scalar deleting dtor (set vtable; if (flags&1) sized free)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140842eb0);
    // Install the CombatObject vtable at the start of the object.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140843b20  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterLight>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemMagic_CombatMagicCasterLight makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemMagic_CombatMagicCasterLightObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemMagic_CombatMagicCasterLightObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterLight_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemMagic_CombatMagicCasterLightObject) == 0x50, "CombatInventoryItemMagic_CombatMagicCasterLightObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemMagic_CombatMagicCasterLight() {
    SKD_FN(140843b20);
    // src: GUESS (medium) allocated CombatInventoryItemMagic instance
    // one-time init of the memory manager singleton (state 2 == ready)
    // src: GUESS (low)
    // first vtable is the NiRefObject base; the derived vtable is installed last
    // global refcount bump; interlocked so concurrent creators stay consistent
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemMagic_CombatMagicCasterLightObject();
}

// sub_140843d90  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterLight>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140843d90: IBSTCreator<CombatObject> scalar deleting dtor (sets vptr, optional sized free)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterLight(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140843d90);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408440a0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterLight>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemShout_CombatMagicCasterLight makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemShout_CombatMagicCasterLightObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemShout_CombatMagicCasterLightObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterLight_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemShout_CombatMagicCasterLightObject) == 0x50, "CombatInventoryItemShout_CombatMagicCasterLightObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemShout_CombatMagicCasterLight() {
    SKD_FN(1408440a0);
    // lazily initialise the memory manager on first use
    // src: GUESS (medium)
    // final vtable for the constructed object
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemShout_CombatMagicCasterLightObject();
}

// sub_1408442f0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterLight>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408442f0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 set: free the 8-byte object after the vtable is reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140844620  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterLight>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemStaff_CombatMagicCasterLight makes, on the game heap; layout: Struct_140830730_item
struct CombatInventoryItemStaff_CombatMagicCasterLightObject : GameHeapObject, Struct_140830730_item {
    __forceinline CombatInventoryItemStaff_CombatMagicCasterLightObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterLight_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemStaff_CombatMagicCasterLightObject) == 0x50, "CombatInventoryItemStaff_CombatMagicCasterLightObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemStaff_CombatMagicCasterLight() {
    SKD_FN(140844620);
    // src: GUESS (medium)
    // src: GUESS (low)
    return (CombatObject*)(Struct_140830730_item*)new CombatInventoryItemStaff_CombatMagicCasterLightObject();
}

// sub_1408446c0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterLight>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408446c0: scalar deleting dtor for IBSTCreator<CombatObject> (vftable store, optional sized free)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterLight(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408446c0);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object itself
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140844b40  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterLight>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemPotion_CombatMagicCasterLight makes, on the game heap; layout: Struct_1408300b0_item
struct CombatInventoryItemPotion_CombatMagicCasterLightObject : GameHeapObject, Struct_1408300b0_item {
    __forceinline CombatInventoryItemPotion_CombatMagicCasterLightObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterLight_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemPotion_CombatMagicCasterLightObject) == 0x50, "CombatInventoryItemPotion_CombatMagicCasterLightObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemPotion_CombatMagicCasterLight() {
    SKD_FN(140844b40);
    // Lazily initialise the memory manager once (2 == initialised).
    // src: GUESS (medium)
    // Bump the shared counter for the new item.
    // src: GUESS (low)
    return (CombatObject*)(Struct_1408300b0_item*)new CombatInventoryItemPotion_CombatMagicCasterLightObject();
}

// sub_140844c20  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterLight>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: sets vptr, conditionally frees (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterLight(unsigned int flags) {
    SKD_FN(140844c20);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_140845020  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterLight>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// Allocates and initialises a 0x50-byte CombatInventoryItemMagicT object; returns null on allocation failure.
namespace {
// what CreateImpl_CombatInventoryItemScroll_CombatMagicCasterLight makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemScroll_CombatMagicCasterLightObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemScroll_CombatMagicCasterLightObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterLight_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemScroll_CombatMagicCasterLightObject) == 0x50, "CombatInventoryItemScroll_CombatMagicCasterLightObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemScroll_CombatMagicCasterLight() {
    SKD_FN(140845020);
    // src: GUESS (medium)
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemScroll_CombatMagicCasterLightObject();
}

// sub_140845140  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterLight>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr; if (flags & 1) free(this, 8); return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterLight(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140845140);
    // Install the IBSTCreator<CombatObject> vtable pointer before any free.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140845d60  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterInvisibility>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemMagic_CombatMagicCasterInvisibility makes, on the game heap; layout: Struct_1408300b0_item
struct CombatInventoryItemMagic_CombatMagicCasterInvisibilityObject : GameHeapObject, Struct_1408300b0_item {
    __forceinline CombatInventoryItemMagic_CombatMagicCasterInvisibilityObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterInvisibility_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemMagic_CombatMagicCasterInvisibilityObject) == 0x50, "CombatInventoryItemMagic_CombatMagicCasterInvisibilityObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemMagic_CombatMagicCasterInvisibility() {
    SKD_FN(140845d60);
    // src: GUESS (medium)
    // initial vtable
    // final vtable
    return (CombatObject*)(Struct_1408300b0_item*)new CombatInventoryItemMagic_CombatMagicCasterInvisibilityObject();
}

// sub_140845e40  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterInvisibility>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, conditionally free (size 8), return this
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterInvisibility(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140845e40);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 set: free the 8-byte object after the vptr reset
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140846240  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterInvisibility>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemShout_CombatMagicCasterInvisibility makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemShout_CombatMagicCasterInvisibilityObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemShout_CombatMagicCasterInvisibilityObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterInvisibility_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemShout_CombatMagicCasterInvisibilityObject) == 0x50, "CombatInventoryItemShout_CombatMagicCasterInvisibilityObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemShout_CombatMagicCasterInvisibility() {
    SKD_FN(140846240);
    // src: GUESS (medium)
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemShout_CombatMagicCasterInvisibilityObject();
}

// sub_140846360  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterInvisibility>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140846360: IBSTCreator<CombatObject> scalar deleting dtor (vtable store; if (flags&1) sized delete 8; return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140846360);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests that the object itself be freed
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140846670  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterInvisibility>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140846670: lazy-init MM singleton, alloc 0x50-byte CombatInventoryItemMagicT, init refcount/fields, set vtable.
CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemStaff_CombatMagicCasterInvisibility() {
    SKD_FN(140846670);
    // one-time init of the MemoryManager singleton, guarded by the state flag
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408300b0_item* item = (Struct_1408300b0_item*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium) allocated item object
    if (!item)
        return 0;
    // first store is the vtable pointer; barrier orders it before the refcount init
    item->unk00 = NiRefObject_vftable;
    _ReadWriteBarrier();
    item->unk08 = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    item->unk20 = 0;
    item->unk28 = 0;
    // final vtable store; overrides the temporary one set above
    item->unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterInvisibility_vftable;
    return (CombatObject*)(item);  // src: GUESS (low)
}

// sub_1408468e0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterInvisibility>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterInvisibility(unsigned int doDelete /* src: GUESS (medium) */) {
    SKD_FN(1408468e0);
    // Install this class's vtable at the object's first slot.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the 8-byte object after destruction.
    if ((doDelete & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140846bf0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterInvisibility>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// Allocates and initializes a 0x50-byte CombatInventoryItemMagicT object (NiRefObject base); returns null on alloc failure.
namespace {
// what CreateImpl_CombatInventoryItemPotion_CombatMagicCasterInvisibility makes, on the game heap; layout: Struct_1408300b0_item
struct CombatInventoryItemPotion_CombatMagicCasterInvisibilityObject : GameHeapObject, Struct_1408300b0_item {
    __forceinline CombatInventoryItemPotion_CombatMagicCasterInvisibilityObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCas_vftable_2;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemPotion_CombatMagicCasterInvisibilityObject) == 0x50, "CombatInventoryItemPotion_CombatMagicCasterInvisibilityObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemPotion_CombatMagicCasterInvisibility() {
    SKD_FN(140846bf0);
    // src: GUESS (medium)
    // src: GUESS (low)
    return (CombatObject*)(Struct_1408300b0_item*)new CombatInventoryItemPotion_CombatMagicCasterInvisibilityObject();
}

// sub_140846e30  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterInvisibility>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<CombatObject>: set vptr, optionally free(this, 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140846e30);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140847160  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterInvisibility>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemScroll_CombatMagicCasterInvisibility makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemScroll_CombatMagicCasterInvisibilityObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemScroll_CombatMagicCasterInvisibilityObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCas_vftable_2;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemScroll_CombatMagicCasterInvisibilityObject) == 0x50ULL, "CombatInventoryItemScroll_CombatMagicCasterInvisibilityObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemScroll_CombatMagicCasterInvisibility() {
    SKD_FN(140847160);
    // src: GUESS (medium)
    // first store is the vtable pointer; the ref count is bumped below and the vtable is set again at the end
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemScroll_CombatMagicCasterInvisibilityObject();
}

// sub_140847240  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterInvisibility>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vftable, free if flag bit 0 set.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterInvisibility(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140847240);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 of the flags requests freeing the object itself (size 8 passed to the free routine).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140847fb0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterBoundItem>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140847fb0: lazily allocates a 0x50-byte CombatInventoryItemMagic (refcount-bumped), returns it or null.
namespace {
// what CreateImpl_CombatInventoryItemMagic_CombatMagicCasterBoundItem makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemMagic_CombatMagicCasterBoundItemObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemMagic_CombatMagicCasterBoundItemObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterBoundItem_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemMagic_CombatMagicCasterBoundItemObject) == 0x50, "CombatInventoryItemMagic_CombatMagicCasterBoundItemObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemMagic_CombatMagicCasterBoundItem() {
    SKD_FN(140847fb0);
    // one-time init of the memory manager, guarded by DAT_14369ac98 == 2
    // src: GUESS (medium)
    // bump the shared refcount for the new item
    // final vtable for the item
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemMagic_CombatMagicCasterBoundItemObject();
}

// sub_1408481f0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterBoundItem>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408481f0);
    // Store the class vtable pointer into the object's first slot.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the object after teardown.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140848530  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterBoundItem>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemShout_CombatMagicCasterBoundItem makes, on the game heap; layout: Struct_140830d70_obj
struct CombatInventoryItemShout_CombatMagicCasterBoundItemObject : GameHeapObject, Struct_140830d70_obj {
    __forceinline CombatInventoryItemShout_CombatMagicCasterBoundItemObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterBoundItem_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemShout_CombatMagicCasterBoundItemObject) == 0x50, "CombatInventoryItemShout_CombatMagicCasterBoundItemObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemShout_CombatMagicCasterBoundItem() {
    SKD_FN(140848530);
    // lazy-init the memory manager once (state 2 = initialised)
    // src: GUESS (medium)
    return (CombatObject*)(Struct_140830d70_obj*)new CombatInventoryItemShout_CombatMagicCasterBoundItemObject();
}

// sub_1408485d0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterBoundItem>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, conditionally free (size 8), return this
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408485d0);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);  // bit 0 = free the object (size 8)
    return this;  // src: GUESS (low)
}

// sub_140848a70  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterBoundItem>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// Allocates and initializes a CombatInventoryItemStaff-style 0x50-byte magic item (NiRefObject base); returns null on alloc failure.
namespace {
// what CreateImpl_CombatInventoryItemStaff_CombatMagicCasterBoundItem makes, on the game heap; layout: Struct_1408300b0_item
struct CombatInventoryItemStaff_CombatMagicCasterBoundItemObject : GameHeapObject, Struct_1408300b0_item {
    __forceinline CombatInventoryItemStaff_CombatMagicCasterBoundItemObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterBoundItem_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemStaff_CombatMagicCasterBoundItemObject) == 0x50ULL, "CombatInventoryItemStaff_CombatMagicCasterBoundItemObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemStaff_CombatMagicCasterBoundItem() {
    SKD_FN(140848a70);
    // src: GUESS (medium)
    // refcount bump on the shared base
    // src: GUESS (low)
    return (CombatObject*)(Struct_1408300b0_item*)new CombatInventoryItemStaff_CombatMagicCasterBoundItemObject();
}

// sub_140848b50  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterBoundItem>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vptr, optionally sized-free this (size 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140848b50);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140848e70  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterBoundItem>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140848e70: lazily inits the MM singleton, allocates 0x50 bytes, and builds a refcounted CombatInventoryItemPotion-magic object.
namespace {
// what CreateImpl_CombatInventoryItemPotion_CombatMagicCasterBoundItem makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemPotion_CombatMagicCasterBoundItemObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemPotion_CombatMagicCasterBoundItemObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterBoundItem_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemPotion_CombatMagicCasterBoundItemObject) == 0x50, "CombatInventoryItemPotion_CombatMagicCasterBoundItemObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemPotion_CombatMagicCasterBoundItem() {
    SKD_FN(140848e70);
    // src: GUESS (medium) (allocated 0x50-byte object being built)
    // refcount on shared global
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemPotion_CombatMagicCasterBoundItemObject();
}

// sub_140849030  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterBoundItem>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140849030: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional free with size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140849030);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140849310  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterBoundItem>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140849310: lazy-init MM allocate 0x50 bytes, set vtables, refcount=0, zero fields; returns object or 0.
namespace {
// what CreateImpl_CombatInventoryItemScroll_CombatMagicCasterBoundItem makes, on the game heap; layout: Struct_140830730_item
struct CombatInventoryItemScroll_CombatMagicCasterBoundItemObject : GameHeapObject, Struct_140830730_item {
    __forceinline CombatInventoryItemScroll_CombatMagicCasterBoundItemObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterBoundItem_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemScroll_CombatMagicCasterBoundItemObject) == 0x50, "CombatInventoryItemScroll_CombatMagicCasterBoundItemObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemScroll_CombatMagicCasterBoundItem() {
    SKD_FN(140849310);
    // src: GUESS (medium) allocated 0x50-byte object
    // one-time init of the memory manager before first allocation
    // src: GUESS (low)
    // placeholder vtable, replaced below with the final one
    // final vtable pointer
    // src: GUESS (low)
    return (CombatObject*)(Struct_140830730_item*)new CombatInventoryItemScroll_CombatMagicCasterBoundItemObject();
}

// sub_140849550  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterBoundItem>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140849550: IBSTCreator<CombatObject> scalar deleting dtor (vtbl store; free if flag&1)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140849550);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408499d0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterArmor>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MM singleton, allocate 0x50-byte object, set vtables, bump refcount global, return it or 0.
__int64 BSTDerivedCreator::CreateImpl_CombatInventoryItemMagic_CombatMagicCasterArmor() {
    SKD_FN(1408499d0);
    // Run the MM init once; state 2 means already initialised.
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408300b0_item* combatObj = (Struct_1408300b0_item*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
    if (!combatObj)
        return 0;
    combatObj->unk00 = NiRefObject_vftable;
    combatObj->unk08 = 0;
    // Bump the global refcount for the new object.
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    combatObj->unk20 = 0;
    combatObj->unk28 = 0;
    combatObj->unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterArmor_vftable;
    return (__int64)combatObj;
}

// sub_140849a70  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterArmor>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140849a70);
    // Install the class vtable first, as a destructor does.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the 8-byte object itself.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_140849b30  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterArmor>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemShout_CombatMagicCasterArmor makes, on the game heap; layout: Struct_1408300b0_item
struct CombatInventoryItemShout_CombatMagicCasterArmorObject : GameHeapObject, Struct_1408300b0_item {
    __forceinline CombatInventoryItemShout_CombatMagicCasterArmorObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterArmor_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemShout_CombatMagicCasterArmorObject) == 0x50, "CombatInventoryItemShout_CombatMagicCasterArmorObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemShout_CombatMagicCasterArmor() {
    SKD_FN(140849b30);
    // src: GUESS (medium)
    // src: GUESS (low)
    return (CombatObject*)(Struct_1408300b0_item*)new CombatInventoryItemShout_CombatMagicCasterArmorObject();
}

// sub_140849bd0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterArmor>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140849bd0);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140849c90  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterArmor>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemStaff_CombatMagicCasterArmor makes, on the game heap; layout: Struct_140830d70_obj
struct CombatInventoryItemStaff_CombatMagicCasterArmorObject : GameHeapObject, Struct_140830d70_obj {
    __forceinline CombatInventoryItemStaff_CombatMagicCasterArmorObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterArmor_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemStaff_CombatMagicCasterArmorObject) == 0x50, "CombatInventoryItemStaff_CombatMagicCasterArmorObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemStaff_CombatMagicCasterArmor() {
    SKD_FN(140849c90);
    // src: GUESS (medium)
    // src: GUESS (low)
    return (CombatObject*)(Struct_140830d70_obj*)new CombatInventoryItemStaff_CombatMagicCasterArmorObject();
}

// sub_140849d30  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterArmor>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140849d30: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; if (flags&1) free(this, 8); return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140849d30);
    // Install this class's vtable pointer before any free.
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 of the flags is the scalar-deleting "free storage" request.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140849df0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterArmor>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140849df0: lazy-init MM singleton, allocate 0x50-byte CombatInventoryItemPotion-magic object, init refcount/vtables, return it (or 0).
namespace {
// what CreateImpl_CombatInventoryItemPotion_CombatMagicCasterArmor makes, on the game heap; layout: Struct_140830730_item
struct CombatInventoryItemPotion_CombatMagicCasterArmorObject : GameHeapObject, Struct_140830730_item {
    __forceinline CombatInventoryItemPotion_CombatMagicCasterArmorObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement((volatile long*)NiRefObject_ms_uiObjects);
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterArmor_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemPotion_CombatMagicCasterArmorObject) == 0x50, "CombatInventoryItemPotion_CombatMagicCasterArmorObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemPotion_CombatMagicCasterArmor() {
    SKD_FN(140849df0);
    // src: GUESS (medium) (0x50-byte object from MemoryManager)
    // src: GUESS (low)
    return (CombatObject*)(Struct_140830730_item*)new CombatInventoryItemPotion_CombatMagicCasterArmorObject();
}

// sub_140849e90  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterArmor>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<CombatObject>: set vtable, conditionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterArmor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140849e90);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140849f50  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterArmor>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140849f50: lazily init the MM singleton, allocate 0x50 bytes, and construct a CombatInventoryItemMagicT object (NULL on failure).
namespace {
// what CreateImpl_CombatInventoryItemScroll_CombatMagicCasterArmor makes, on the game heap; layout: Struct_1408300b0_item
struct CombatInventoryItemScroll_CombatMagicCasterArmorObject : GameHeapObject, Struct_1408300b0_item {
    __forceinline CombatInventoryItemScroll_CombatMagicCasterArmorObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterArmor_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemScroll_CombatMagicCasterArmorObject) == 0x50, "CombatInventoryItemScroll_CombatMagicCasterArmorObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemScroll_CombatMagicCasterArmor() {
    SKD_FN(140849f50);
    // src: GUESS (medium) allocated 0x50-byte object
    // first vtable pointer, then reset fields and bump the global refcount
    // final vtable pointer for the constructed type
    // src: GUESS (low)
    return (CombatObject*)(Struct_1408300b0_item*)new CombatInventoryItemScroll_CombatMagicCasterArmorObject();
}

// sub_140849ff0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterArmor>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140849ff0: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, conditional sized delete of 8 bytes, returns this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140849ff0);
    // Reset the vptr to the base IBSTCreator vtable before any free.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 of the flags requests freeing the object itself.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14084a290  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterTargetEffect>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_CombatInventoryItemMagic_CombatMagicCasterTargetEffect makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemMagic_CombatMagicCasterTargetEffectObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemMagic_CombatMagicCasterTargetEffectObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterTargetEffect_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemMagic_CombatMagicCasterTargetEffectObject) == 0x50, "CombatInventoryItemMagic_CombatMagicCasterTargetEffectObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemMagic_CombatMagicCasterTargetEffect() {
    SKD_FN(14084a290);
    // src: GUESS (medium)
    // lazily initialize the MM allocator once
    // src: GUESS (low)
    // first vtable pointer, then field init
    // final vtable pointer for the concrete class
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemMagic_CombatMagicCasterTargetEffectObject();
}

// sub_14084a330  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterTargetEffect>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14084a330);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 set: free the 8-byte object after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14084a3f0  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterTargetEffect>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_14084a3f0: allocate and construct a CombatInventoryItemShout-magic item (0x50 bytes); returns null on failure
namespace {
// what CreateImpl_CombatInventoryItemShout_CombatMagicCasterTargetEffect makes, on the game heap; layout: Struct_14082fdf0_obj
struct CombatInventoryItemShout_CombatMagicCasterTargetEffectObject : GameHeapObject, Struct_14082fdf0_obj {
    __forceinline CombatInventoryItemShout_CombatMagicCasterTargetEffectObject() noexcept(false) {
        unk00 = NiRefObject_vftable;
        unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        unk20 = 0;
        unk28 = 0;
        unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterTargetEffect_vftable;
    }
    unsigned char rest[0x20];
};
static_assert(sizeof(CombatInventoryItemShout_CombatMagicCasterTargetEffectObject) == 0x50, "CombatInventoryItemShout_CombatMagicCasterTargetEffectObject size");
}

CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemShout_CombatMagicCasterTargetEffect() {
    SKD_FN(14084a3f0);
    // src: GUESS (medium) (0x50-byte object from MemoryManager)
    // final vtable for the constructed object
    // src: GUESS (low)
    return (CombatObject*)(Struct_14082fdf0_obj*)new CombatInventoryItemShout_CombatMagicCasterTargetEffectObject();
}

// sub_14084a490  name: BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterTargetEffect>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vtable, free(this, 8) if flag bit 0, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14084a490);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object itself (deleting variant)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14085e3f0  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationRef>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_14085e3f0() {
    SKD_FN(14085e3f0);
    // one-time init of the memory manager before first allocation
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_14085e3f0_combatObject* combatObject = (Struct_14085e3f0_combatObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB8, 0, false);  // src: GUESS (medium) (allocated 0xB8-byte object)
    if (!combatObject)
        return 0;
    // first vtable is a placeholder while the fields are set up
    combatObject->unk00 = NiRefObject_vftable;
    combatObject->_refCount = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    combatObject->unk00 = CombatPath_vftable_2;
    combatObject->actor = 0;
    combatObject->retryTimer = 0;
    combatObject->waitTimer = 0;
    combatObject->unk50 = 0;
    combatObject->unk58 = 0;
    combatObject->pathController = 0;
    combatObject->unk38 = 0;
    combatObject->unk60 = 0;
    combatObject->unk68 = 0;
    combatObject->unk70 = 0;
    combatObject->unk78 = 0;
    combatObject->unk7B = 0;
    combatObject->unk88 = 0;
    combatObject->pointX = NiPoint3_ZERO;
    combatObject->pointY = g_HighProcessData_ctor_float;
    combatObject->pointZ = g_HighProcessData_ctor_float_2;
    combatObject->unkA0 = 0;
    combatObject->unkA8 = kFloat_Neg1_copy2;
    *(uint64_t*)&combatObject->unkAC = 0;
    // final vtable installed last, after the fields are zeroed
    combatObject->unk00 = CombatPathT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolic_vftable;
    return (CombatObject*)(combatObject);  // src: GUESS (low)
}

// sub_14085e510  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationRef>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_14085e510(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14085e510);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14088f6c0  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_14088f6c0: factory/allocator for 0xA0-byte NiRefObject subclass (vtbl 0x14195b918)
CombatObject* BSTDerivedCreator::CreateImpl_14088f6c0() {
    SKD_FN(14088f6c0);
    return (CombatObject*)(new Obj88f6c0());
}

// sub_14088f7a0  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14088f7a0: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional free of 8 bytes)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_14088f7a0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14088f7a0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140893750  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,CombatPathDestinationRef>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140893750: allocates and initializes 0x108-byte CombatPathT (Flank) object
CombatObject* BSTDerivedCreator::CreateFlank() {
    SKD_FN(140893750);
    return (CombatObject*)(new Obj893750());
}

// sub_1408938b0  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,CombatPathDestinationRef>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408938b0: scalar deleting dtor for IBSTCreator<CombatObject>; sets vtable, frees if (flags & 1), returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_1408938b0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408938b0);
    // Store the class vtable into the object's first slot.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the memory block after destruction.
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140893c60  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatPathingGoalPolicyFlankDistant() {
    SKD_FN(140893c60);
    // one-time init of the memory manager singleton (state 2 = ready)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_140893c60_path* path = (Struct_140893c60_path*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x98, 0, 0);  // src: GUESS (medium)
    if (!path)
        return 0;
    // first vtable write is the base-class vtable; overwritten below by the final one
    path->unk00 = NiRefObject_vftable;
    path->_refCount = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    path->unk00 = CombatPath_vftable_2;
    path->actor = 0;
    path->retryTimer = 0;
    path->waitTimer = 0;
    path->unk40 = 0;
    path->unk48 = 0;
    path->unk50 = 0;
    path->pathController = 0;
    path->unk38 = 0;
    path->unk60 = 0;
    path->unk68 = 0;
    path->unk6B = 0;
    path->pointX = NiPoint3_ZERO;
    path->pointY = g_HighProcessData_ctor_float;
    path->pointZ = g_HighProcessData_ctor_float_2;
    path->unk88 = 0;
    path->unk90 = kFloat_Neg1_copy2;
    // final vtable for the fully constructed CombatPath
    path->unk00 = CombatPathT_CombatPathingGoalPolicyFlankDistant_CombatPathingSearchPolicyStand_vftable;
    return (CombatObject*)(path);
}

// sub_140893d70  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, optionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_140893d70(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140893d70);
    // Vtable pointer is the first qword of the object.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 of flags requests the deleting-dtor free of the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408a2480  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_1408a2480() {
    SKD_FN(1408a2480);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408a2480_obj* obj = (Struct_1408a2480_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium)
    if (!obj)
        return 0;
    obj->unk00 = NiRefObject_vftable;
    obj->_refCount = 0;
    _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
    obj->actor = 0;
    obj->pathController = 0;
    obj->unk38 = 0;
    obj->retryTimer = 0;
    obj->unk40 = 0;
    obj->waitTimer = 0;
    obj->unk48 = 0;
    obj->unk50 = 0;
    obj->unk53 = 0;
    obj->unk00 = CombatPathT_CombatPathingGoalPolicyFindHideCover_CombatPathingSearchPolicyStan_vftable;  // final vtable overwrites the initial one
    return (CombatObject*)(obj);
}

// sub_1408a2530  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vftable, optionally free (size 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_1408a2530(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1408a2530);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408a40a0  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_1408a40a0() {
    SKD_FN(1408a40a0);
    // one-time init of the memory manager guard (state 2 = ready)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    // allocate the 0x70-byte object block
    Struct_1408a40a0_path* path = (Struct_1408a40a0_path*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0, false);  // src: GUESS (medium)
    if (!path)
        return 0;
    // first vtable store: base vtable for the object
    path->unk00 = NiRefObject_vftable;
    path->_refCount = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    // second vtable store: final vtable for the constructed type
    path->unk00 = CombatPath_vftable_2;
    path->actor = 0;
    path->retryTimer = 0;
    path->waitTimer = 0;
    path->pathController = 0;
    path->unk38 = 0;
    // three float defaults at 0x40..0x48
    path->pointX = NiPoint3_ZERO;
    path->pointY = g_HighProcessData_ctor_float;
    path->pointZ = g_HighProcessData_ctor_float_2;
    path->unk4C = 0;
    path->unk50 = 0;
    path->unk58 = 0;
    path->unk60 = 0;
    path->unk63 = 0;
    // final vtable: DAT_14195e228 overrides the previous store
    path->unk00 = CombatPathT_CombatPathingGoalPolicyFlee_CombatPathingSearchPolicyStandard_Comb_vftable;
    return (CombatObject*)(path);  // src: GUESS (low)
}

// sub_1408a4190  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408a4190: scalar deleting dtor for IBSTCreator<CombatObject> (vtable store, conditional free of 8-byte object)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_1408a4190(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408a4190);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the 8-byte object after the vtable is reset
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408bd910  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatPathingGoalPolicyReturnToCombatArea() {
    SKD_FN(1408bd910);
    // one-time init of the memory manager before first allocation
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408bd910_obj* obj = (Struct_1408bd910_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, 0);  // src: GUESS (medium)
    if (!obj)
        return 0;
    // first vtable write; overwritten below by the final vtable
    obj->unk00 = NiRefObject_vftable;
    obj->_refCount = 0;
    _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
    // final vtable for this class
    obj->unk00 = CombatPath_vftable_2;
    obj->actor = 0;
    obj->retryTimer = 0;
    obj->waitTimer = 0;
    obj->unk50 = 0;
    obj->unk58 = 0;
    obj->unk68 = 0;
    obj->unk70 = 0;
    obj->pathController = 0;
    obj->unk38 = 0;
    obj->unk60 = 0;
    obj->unk78 = 0;
    obj->unk80 = 0;
    obj->unk83 = 0;
    obj->pointX = NiPoint3_ZERO;
    obj->pointY = g_HighProcessData_ctor_float;
    obj->pointZ = g_HighProcessData_ctor_float_2;
    obj->unkA0 = 0;
    obj->unkA8 = kFloat_Neg1_copy2;
    obj->unk00 = CombatPathT_CombatPathingGoalPolicyReturnToCombatArea_CombatPathingSearchPolic_vftable;
    return (CombatObject*)(obj);  // src: GUESS (low)
}

// sub_1408bda30  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_1408bda30(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1408bda30);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408be1d0  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateCombatPath() {
    SKD_FN(1408be1d0);
    Struct_1408be1d0_combatPath* combatPath;  // src: GUESS (medium)
    // one-time init of the memory manager, guarded by a state flag
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    combatPath = (Struct_1408be1d0_combatPath*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0, 0);  // src: GUESS (low)
    if (!combatPath)
        return 0;
    combatPath->unk00 = NiRefObject_vftable;
    combatPath->_refCount = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    combatPath->unk00 = CombatPath_vftable_2;
    combatPath->actor = 0;
    combatPath->retryTimer = 0;
    combatPath->waitTimer = 0;
    combatPath->pathController = 0;
    combatPath->unk38 = 0;
    combatPath->unk40 = 0;
    combatPath->pointX = NiPoint3_ZERO;
    combatPath->pointY = g_HighProcessData_ctor_float;
    combatPath->pointZ = g_HighProcessData_ctor_float_2;
    combatPath->unk58 = 0;
    combatPath->unk60 = 0;
    combatPath->unk63 = 0;
    // final vtable pointer for the finished object
    combatPath->unk00 = CombatPathT_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_vftable;
    return (CombatObject*)(combatPath);  // src: GUESS (low)
}

// sub_1408beb40  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_1408beb40(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408beb40);
    // Reset the vtable pointer to this class's table.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests the scalar-deleting path: free the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408cbe40  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408cbe40: IBSTCreator<CombatObject> scalar deleting dtor (vptr store; if (flags&1) free(this, 8)); returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_1408cbe40(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408cbe40);
    typedef void (*FreeFn)(void*, unsigned int);
    ((void**)this)[0] = IBSTCreator_CombatObject_vftable;
    // bit 0 set: deleting variant, free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408cc380  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// Allocates and initialises a 0x88-byte NiRefObject (vtable, refcount, zeroed fields); returns null on failure.
CombatObject* BSTDerivedCreator::CreateImpl_1408cc380() {
    SKD_FN(1408cc380);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408cc380_obj* obj = (Struct_1408cc380_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, 0);  // src: GUESS (medium)
    if (!obj)
        return 0;
    // base vtable is written first; the derived vtable at the end replaces it
    obj->unk00 = NiRefObject_vftable;
    obj->_refCount = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    obj->actor = 0;
    obj->retryTimer = 0;
    obj->pathController = 0;
    obj->waitTimer = 0;
    obj->unk38 = 0;
    obj->unk40 = 0;
    obj->unk48 = 0;
    obj->unk60 = 0;
    obj->unk50 = 0;
    obj->unk58 = 0;
    obj->unk70 = 0;
    obj->unk78 = 0;
    obj->unk7B = 0;
    obj->unk00 = CombatPathT_CombatPathingGoalPolicySearchWander_CombatPathingSearchPolicyStand_vftable;
    return (CombatObject*)(obj);  // src: GUESS (low)
}

// sub_1408cc440  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408cc440: scalar deleting dtor for CombatObject creator; sets vptr, frees if flag bit0 set, returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_1408cc440(unsigned int flags) {
    SKD_FN(1408cc440);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408d5330  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatPathingGoalPolicyFindCover() {
    SKD_FN(1408d5330);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408a2480_obj* newObj = (Struct_1408a2480_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium)
    if (!newObj)
        return 0;
    newObj->unk00 = NiRefObject_vftable;
    newObj->_refCount = 0;
    _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));  // refcount of the global object pool
    newObj->actor = 0;
    newObj->pathController = 0;
    newObj->unk38 = 0;
    newObj->retryTimer = 0;
    newObj->unk40 = 0;
    newObj->waitTimer = 0;
    newObj->unk48 = 0;
    newObj->unk50 = 0;
    newObj->unk53 = 0;
    newObj->unk00 = CombatPathT_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard_vftable;  // final vtable pointer, overwrites the first one
    return (CombatObject*)(newObj);  // src: GUESS (low)
}

// sub_1408d53e0  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable; if (flags&1) free(this, 8); return this
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_1408d53e0(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408d53e0);
    // Store the IBSTCreator<CombatObject> vtable pointer in the object's first slot.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 of the flags argument requests freeing the object (scalar deleting dtor).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e8be0  name: BSTDerivedCreator<CombatPathT<CombatPathRequestStandard,CombatPathDestinationLocation>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatPathRequestStandard_CombatPathDestinationLocation() {
    SKD_FN(1408e8be0);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408e8be0_combatPath* combatPath = (Struct_1408e8be0_combatPath*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (medium)
    if (!combatPath)
        return 0;
    // Constructor: vtable is set to the NiRefObject base first, then to the CombatPath vtable.
    combatPath->unk00 = NiRefObject_vftable;
    combatPath->_refCount = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    combatPath->unk00 = CombatPath_vftable_2;
    combatPath->actor = 0;
    combatPath->retryTimer = 0;
    combatPath->waitTimer = 0;
    combatPath->pathController = 0;
    combatPath->unk38 = 0;
    combatPath->pointX = NiPoint3_ZERO;
    combatPath->pointY = g_HighProcessData_ctor_float;
    combatPath->pointZ = g_HighProcessData_ctor_float_2;
    combatPath->unk58 = 0;
    combatPath->unk60 = kFloat_Neg1_copy2;
    combatPath->unk00 = CombatPathT_CombatPathRequestStandard_CombatPathDestinationLocation_vftable;
    return (CombatObject*)(combatPath);  // src: GUESS (low)
}

// sub_1408e8cd0  name: BSTDerivedCreator<CombatPathT<CombatPathRequestStandard,CombatPathDestinationLocation>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatPathRequestStandard_CombatPathDestinationLocation(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408e8cd0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of the flags requests freeing the object
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408e8d90  name: BSTDerivedCreator<CombatPathT<CombatPathRequestStandard,CombatPathDestinationRef>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatPathRequestStandard_CombatPathDestinationRef() {
    SKD_FN(1408e8d90);
    // one-time MemoryManager init; the flag value 2 means already initialised
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408e8d90_combatPath* combatPath = (Struct_1408e8d90_combatPath*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (medium) allocated CombatPath object
    if (!combatPath)
        return 0;
    // first vtable store, then reference count bump, then the final vtable
    combatPath->unk00 = NiRefObject_vftable;
    combatPath->_refCount = 0;
    _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
    combatPath->unk00 = CombatPath_vftable_2;
    combatPath->actor = 0;
    combatPath->retryTimer = 0;
    combatPath->waitTimer = 0;
    combatPath->pathController = 0;
    combatPath->unk38 = 0;
    combatPath->unk48 = 0;
    combatPath->pointX = NiPoint3_ZERO;
    combatPath->pointY = g_HighProcessData_ctor_float;
    combatPath->pointZ = g_HighProcessData_ctor_float_2;
    combatPath->unk60 = 0;
    combatPath->unk68 = kFloat_Neg1_copy2;
    *(unsigned long long*)&combatPath->unk6C = 0;
    combatPath->unk00 = CombatPathT_CombatPathRequestStandard_CombatPathDestinationRef_vftable;
    return (CombatObject*)(combatPath);  // src: GUESS (low)
}

// sub_1408e8e80  name: BSTDerivedCreator<CombatPathT<CombatPathRequestStandard,CombatPathDestinationRef>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e8e80: scalar deleting dtor for IBSTCreator<CombatObject>; sets vftable, frees if flags&1.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatPathRequestStandard_CombatPathDestinationRef(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408e8e80);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // flags bit 0 = free this object after destruction (sized 8 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408e9030  name: BSTDerivedCreator<CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationLocations>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e9030: IBSTCreator<CombatObject> scalar deleting dtor (sets vtable, frees if flag bit 0).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatPathRequestMultiGoal_CombatPathDestinationLocations(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e9030);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408e90f0  name: BSTDerivedCreator<CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationRefs>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationRefs> (0x90 bytes); returns it or null.
CombatObject* BSTDerivedCreator::CreateImpl_CombatPathRequestMultiGoal() {
    SKD_FN(1408e90f0);
    FrameGuard guard = {0};  // src: GUESS (medium) scope guard local
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    void* mem = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90ull, 0u, false);  // src: GUESS (medium) MemoryManager::GetThreadScrapHeap allocation of 0x90 bytes
    Struct_1408e90f0_self* self = (Struct_1408e90f0_self*)mem;  // src: GUESS (medium) constructed object base
    guard.held = mem;
    if (mem) {
        self->unk00 = NiRefObject_vftable;
        self->_refCount = 0;
        _InterlockedIncrement((volatile long*)&(*(volatile int*)&NiRefObject_ms_uiObjects));
        self->unk00 = CombatPath_vftable_2;
        self->actor = 0;
        self->retryTimer = 0;
        self->waitTimer = 0;
        self->pathController = 0;
        self->unk38 = 0;
        sub_1408eeff0(&self->unk48);
        self->unk00 = CombatPathT_CombatPathRequestMultiGoal_CombatPathDestinationRefs_vftable;
        return (CombatObject*)(self);
    }
    return (CombatObject*)(mem);  // src: GUESS (low)
}

// sub_1408e91c0  name: BSTDerivedCreator<CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationRefs>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e91c0: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, optional sized free of 8 bytes).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatPathRequestMultiGoal_CombatPathDestinationRefs(unsigned int flags) {
    SKD_FN(1408e91c0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1408e9280  name: BSTDerivedCreator<CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationLocations>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a CombatPath object (0x70 bytes) via the MM allocator; returns it or null.
CombatObject* BSTDerivedCreator::CreateImpl_CombatPathRequestWeightedMultiGoal_CombatPathDestinationLocations() {
    SKD_FN(1408e9280);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408e9280_path* path = (Struct_1408e9280_path*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0, 0);  // src: GUESS (medium)
    if (path) {
        // vtable stores below mark the construction stages of the object
        path->unk00 = NiRefObject_vftable;
        path->_refCount = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        path->unk00 = CombatPath_vftable_2;
        path->actor = 0;
        path->retryTimer = 0;
        path->waitTimer = 0;
        path->pathController = 0;
        VCombatObject_ctor(&path->unk38);  // src: GUESS (low)
        Struct_1408e9280_embedded* embedded = (Struct_1408e9280_embedded*)&path->locations;  // src: GUESS (low) embedded subobject at +0x58
        BSTArrayHeapAllocator_ctor((char*)embedded);
        BSTArrayBase_ctor((char*)&embedded->count);
        path->unk00 = CombatPathT_CombatPathRequestWeightedMultiGoal_CombatPathDestinationLocations_vftable;
        return (CombatObject*)(path);  // src: GUESS (low)
    }
    return (CombatObject*)(path);  // src: GUESS (low)
}

// sub_1408e9370  name: BSTDerivedCreator<CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationLocations>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e9370: scalar deleting dtor for IBSTCreator<CombatObject>; sets vtable, frees 8-byte block if a2&1.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatPathRequestWeightedMultiGoal_CombatPathDestinationLocations(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408e9370);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of deleteFlags requests freeing the object's memory
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

namespace {
// Struct_1408e9430_embed: the 0xA0-byte path object seen as its two embedded sub-objects; src: SHAPE (docs/naming.md)
struct Struct_1408e9430_embed {
    unsigned char _pad_0[0x38];
    char unk38[0x20];                   // 38
    char unk58[0x48];                   // 58
};
}

// sub_1408e9430  name: BSTDerivedCreator<CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationRefs>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a CombatPathT<CombatPathRequestWeightedMultiGoal,...> object (0xA0 bytes); returns it or null.
CombatObject* BSTDerivedCreator::CreateImpl_CombatPathRequestWeightedMultiGoal_CombatPathDestinationRefs() {
    SKD_FN(1408e9430);
    // one-time init of the memory manager guard
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    CombatPath* mem = (CombatPath*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, false);  // src: GUESS (medium)
    Struct_1408e9430_embed* obj = (Struct_1408e9430_embed*)mem;  // src: GUESS (medium)
    if (mem) {
        *(void**)mem = NiRefObject_vftable;
        mem->_refCount = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        *(void**)mem = CombatPath_vftable_2;
        mem->actor = 0;
        *(void**)&mem->retryTimer.startTime = 0;
        *(void**)&mem->waitTimer.startTime = 0;
        mem->pathController = 0;
        // embedded sub-objects at +0x38 and +0x58; sub_1408eeff0 is VCombatObject::VCombatObject
        VCombatObject_ctor(obj->unk38);  // src: GUESS (low)
        sub_1408eeff0(obj->unk58);  // src: GUESS (low)
        *(void**)obj = CombatPathT_CombatPathRequestWeightedMultiGoal_CombatPathDestinationRefs_vftable;
        return (CombatObject*)(obj);  // src: GUESS (low)
    }
    return mem;  // src: GUESS (low)
}

// sub_1408e9500  name: BSTDerivedCreator<CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationRefs>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e9500: scalar deleting dtor for IBSTCreator<CombatObject> (vtable store, optional free of 8 bytes, return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatPathRequestWeightedMultiGoal_CombatPathDestinationRefs(unsigned int flags) {
    SKD_FN(1408e9500);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags: deleting destructor, free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1408e95c0  name: BSTDerivedCreator<CombatPathT<CombatPathRequestStraightPath,CombatPathDestinationLocation>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatPathRequestStraightPath() {
    SKD_FN(1408e95c0);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408e95c0_combatPath* combatPath = (Struct_1408e95c0_combatPath*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (medium) raw allocation of the CombatPath object
    if (!combatPath)
        return 0;
    // Each vtable store below is a constructor step; the final store sets the most-derived vtable.
    combatPath->unk00 = NiRefObject_vftable;
    combatPath->_refCount = 0;
    _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
    combatPath->unk00 = CombatPath_vftable_2;
    combatPath->actor = 0;
    combatPath->retryTimer = 0;
    combatPath->waitTimer = 0;
    combatPath->pathController = 0;
    combatPath->unk38 = 0;
    combatPath->pointX = NiPoint3_ZERO;
    combatPath->pointY = g_HighProcessData_ctor_float;
    combatPath->pointZ = g_HighProcessData_ctor_float_2;
    combatPath->unk58 = 0;
    combatPath->unk60 = kFloat_Neg1_copy2;
    combatPath->unk00 = CombatPathT_CombatPathRequestStraightPath_CombatPathDestinationLocation_vftable;
    return (CombatObject*)(combatPath);  // src: GUESS (low)
}

// sub_1408e96b0  name: BSTDerivedCreator<CombatPathT<CombatPathRequestStraightPath,CombatPathDestinationLocation>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e96b0: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, optional sized free of 8 bytes)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatPathRequestStraightPath(unsigned int deleteFlags /* src: GUESS (low) */) {
    SKD_FN(1408e96b0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;  // vptr store
    if ((deleteFlags & 1) != 0)  // bit 0: free the object after the vptr reset
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e9770  name: BSTDerivedCreator<CombatPathT<CombatPathRequestRotatePath,CombatPathDestinationLocation>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
__int64 BSTDerivedCreator::CreateImpl_CombatPathRequestRotatePath() {
    SKD_FN(1408e9770);
    // one-time init of the memory manager before first allocation
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408e9770_combatObj* combatObj = (Struct_1408e9770_combatObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (medium)
    if (!combatObj)
        return 0;
    // first slot holds a vtable pointer; it is overwritten again below
    combatObj->unk00 = NiRefObject_vftable;
    combatObj->_refCount = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    combatObj->unk00 = CombatPath_vftable_2;
    combatObj->actor = 0;
    combatObj->retryTimer = 0;
    combatObj->waitTimer = 0;
    combatObj->pathController = 0;
    combatObj->unk38 = 0;
    combatObj->pointX = NiPoint3_ZERO;
    combatObj->pointY = g_HighProcessData_ctor_float;
    combatObj->pointZ = g_HighProcessData_ctor_float_2;
    combatObj->unk58 = 0;
    combatObj->unk60 = kFloat_Neg1_copy2;
    combatObj->unk00 = CombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocation_vftable;
    return (__int64)combatObj;
}

// sub_1408e9860  name: BSTDerivedCreator<CombatPathT<CombatPathRequestRotatePath,CombatPathDestinationLocation>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatPathRequestRotatePath(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408e9860);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object; 8 is its size
    if ((flags & 1) != 0) operator_delete_sized(this, 8);
    return this;
}

// sub_1408e9920  name: BSTDerivedCreator<CombatPathT<CombatPathRequestFlight,CombatPathDestinationLocation>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatPathRequestFlight_CombatPathDestinationLocation() {
    SKD_FN(1408e9920);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408e9920_path* path = (Struct_1408e9920_path*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, false);  // src: GUESS (medium) CombatPath allocation
    if (!path)
        return 0;
    path->unk00 = NiRefObject_vftable;
    path->_refCount = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    path->unk00 = CombatPath_vftable_2;
    path->actor = 0;
    path->retryTimer = 0;
    path->waitTimer = 0;
    path->pathController = 0;
    CombatPathRequestFlight_ctor((char*)&path->request);  // src: GUESS (low) embedded sub-object init
    path->pointX = NiPoint3_ZERO;
    path->pointY = g_HighProcessData_ctor_float;
    path->pointZ = g_HighProcessData_ctor_float_2;
    path->unk58 = 0;
    path->unk60 = kFloat_Neg1_copy2;
    path->unk00 = CombatPathT_CombatPathRequestFlight_CombatPathDestinationLocation_vftable;
    return (CombatObject*)(path);  // src: GUESS (low)
}

// sub_1408e9a30  name: BSTDerivedCreator<CombatPathT<CombatPathRequestFlight,CombatPathDestinationLocation>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, free(this,8) if flag bit0
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatPathRequestFlight_CombatPathDestinationLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e9a30);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit0 requests freeing the object (deleting-destructor flag)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e9af0  name: BSTDerivedCreator<CombatPathT<CombatPathRequestFlight,CombatPathDestinationRef>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatPathRequestFlight_CombatPathDestinationRef() {
    SKD_FN(1408e9af0);
    // one-time init of the memory manager heap
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408e9af0_obj* obj = (Struct_1408e9af0_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (medium)
    if (!obj)
        return 0;
    // first vtable write: base NiRefObject
    obj->unk00 = NiRefObject_vftable;
    obj->_refCount = 0;
    _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
    // second vtable write: CombatPath
    obj->unk00 = CombatPath_vftable_2;
    obj->actor = 0;
    obj->retryTimer = 0;
    obj->waitTimer = 0;
    obj->pathController = 0;
    ((char* (*)(char* subobj /* src: GUESS (low) */))CombatPathRequestFlight_ctor)((char*)&obj->request);  // src: GUESS (low)
    obj->unk48 = 0;
    obj->pointX = NiPoint3_ZERO;
    obj->pointY = g_HighProcessData_ctor_float;
    obj->pointZ = g_HighProcessData_ctor_float_2;
    obj->unk60 = 0;
    obj->unk68 = kFloat_Neg1_copy2;
    *(unsigned long long*)&obj->unk6C = 0;
    // final vtable: the most-derived type
    obj->unk00 = CombatPathT_CombatPathRequestFlight_CombatPathDestinationRef_vftable;
    return (CombatObject*)(obj);  // src: GUESS (low)
}

// sub_1408e9c10  name: BSTDerivedCreator<CombatPathT<CombatPathRequestFlight,CombatPathDestinationRef>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatPathRequestFlight_CombatPathDestinationRef(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e9c10);
    // Install this class's vtable pointer.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the object (scalar deleting destructor).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e9cd0  name: BSTDerivedCreator<CombatPathT<CombatPathRequestOrbit,CombatPathDestinationLocation>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatPathRequestOrbit() {
    SKD_FN(1408e9cd0);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408e9cd0_path* path = (Struct_1408e9cd0_path*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0, false);  // src: GUESS (medium)
    if (!path)
        return 0;
    // vtable pointer is written several times; the last write is the final type
    path->unk00 = NiRefObject_vftable;
    path->_refCount = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    path->unk00 = CombatPath_vftable_2;
    path->actor = 0;
    path->retryTimer = 0;
    path->waitTimer = 0;
    path->pathController = 0;
    CombatPathRequestOrbit_ctor((char*)&path->request);  // src: GUESS (low)
    path->pointX = NiPoint3_ZERO;
    path->pointY = g_HighProcessData_ctor_float;
    path->pointZ = g_HighProcessData_ctor_float_2;
    path->unk60 = 0;
    path->unk68 = kFloat_Neg1_copy2;
    path->unk00 = CombatPathT_CombatPathRequestOrbit_CombatPathDestinationLocation_vftable;
    return (CombatObject*)path;  // src: GUESS (low)
}

// sub_1408e9de0  name: BSTDerivedCreator<CombatPathT<CombatPathRequestOrbit,CombatPathDestinationLocation>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vtable, conditionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatPathRequestOrbit(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408e9de0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 of flags requests the delete (free) path.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1408e9ea0  name: BSTDerivedCreator<CombatPathT<CombatPathRequestLanding,CombatPathDestinationLocation>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatPathRequestLanding() {
    SKD_FN(1408e9ea0);
    // one-time init of the memory manager (MemoryManager::GetThreadScrapHeap = sub_140cde250)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    CombatPath* combatPath = (CombatPath*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0, 0);  // src: GUESS (medium)
    Struct_1408e9ea0_result* result = (Struct_1408e9ea0_result*)combatPath;  // src: GUESS (medium)
    if (!combatPath)
        return 0;
    *(char**)combatPath = NiRefObject_vftable;
    combatPath->_refCount = 0;
    _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
    *(char**)combatPath = CombatPath_vftable_2;
    combatPath->actor = 0;
    *(unsigned long long*)&combatPath->retryTimer.startTime = 0;
    *(unsigned long long*)&combatPath->waitTimer.startTime = 0;
    combatPath->pathController = 0;
    CombatPathRequestLanding_ctor_db060((char*)((Struct_1408e9ea0_combatPath*)combatPath)->request);
    result->destinationX = NiPoint3_ZERO;
    result->destinationY = g_HighProcessData_ctor_float;
    result->destinationZ = g_HighProcessData_ctor_float_2;
    result->unk60 = 0;
    result->unk68 = kFloat_Neg1_copy2;
    result->unk00 = CombatPathT_CombatPathRequestLanding_CombatPathDestinationLocation_vftable;
    return (CombatObject*)(result);
}

// sub_1408e9fb0  name: BSTDerivedCreator<CombatPathT<CombatPathRequestLanding,CombatPathDestinationLocation>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e9fb0: scalar deleting dtor for IBSTCreator<CombatObject>; sets vptr, frees with size 8 if flag bit0.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatPathRequestLanding(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e9fb0);
    // Reset the vtable pointer first, then free when bit 0 (delete flag) is set.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408ea070  name: BSTDerivedCreator<CombatPathT<CombatPathRequestHover,CombatPathDestinationNone>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatPathRequestHover() {
    SKD_FN(1408ea070);
    // Lazy one-time init of the memory manager (state 2 means done).
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408ea070_path* path = (Struct_1408ea070_path*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    PendingAlloc pending;  // src: GUESS (medium)
    pending.p = (char*)path;
    if (path) {
        // Vtable writes are staged: base type first, then the derived type.
        path->unk00 = NiRefObject_vftable;
        path->unk08 = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        path->unk00 = CombatPath_vftable_2;
        path->unk10 = 0;
        path->unk20 = 0;
        path->unk28 = 0;
        path->unk30 = 0;
        // Sub-object ctor at path+0x38 (CombatController::CombatController, known name).
        CombatPathRequestHover_ctor(&path->unk38);  // src: GUESS (low)
        path->unk00 = CombatPathT_CombatPathRequestHover_CombatPathDestinationNone_vftable;
        return (CombatObject*)(path);  // src: GUESS (low)
    }
    return (CombatObject*)(path);  // src: GUESS (low)
}

// sub_1408ea130  name: BSTDerivedCreator<CombatPathT<CombatPathRequestHover,CombatPathDestinationNone>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatPathRequestHover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408ea130);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408ea1f0  name: BSTDerivedCreator<CombatPathT<CombatPathRequestFlyingAttack,CombatPathDestinationNone>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_1408ea1f0: lazily-initialised allocation and construction of a CombatPath object (0x48 bytes); returns it or null.
CombatObject* BSTDerivedCreator::CreateImpl_CombatPathRequestFlyingAttack() {
    SKD_FN(1408ea1f0);
    try {
        // one-time init of the memory manager, guarded by the DAT_14369ac98 flag
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        Struct_1408ea1f0_combatPath* combatPath = (Struct_1408ea1f0_combatPath*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
        if (combatPath) {
            combatPath->unk00 = NiRefObject_vftable;
            combatPath->unk08 = 0;
            _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
            combatPath->unk00 = CombatPath_vftable_2;
            combatPath->unk10 = 0;
            combatPath->unk20 = 0;
            combatPath->unk28 = 0;
            combatPath->unk30 = 0;
            CombatPathRequestFlyingAttack_ctor_db700((char*)&combatPath->unk38);  // src: GUESS (low)
            combatPath->unk00 = CombatPathT_CombatPathRequestFlyingAttack_CombatPathDestinationNone_vftable;
        }
        return (CombatObject*)combatPath;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1408ea2b0  name: BSTDerivedCreator<CombatPathT<CombatPathRequestFlyingAttack,CombatPathDestinationNone>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatPathRequestFlyingAttack(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408ea2b0);
    // Reset the vtable pointer to this class's table.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the object itself (deleting dtor path).
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408ec860  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_1408ec860() {
    SKD_FN(1408ec860);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408ec860_combatPath* combatPath = (Struct_1408ec860_combatPath*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (medium)
    if (!combatPath)
        return 0;
    // First vtable store; overwritten below after the counter bump.
    combatPath->unk00 = NiRefObject_vftable;
    combatPath->_refCount = 0;
    // Global instance counter, bumped atomically.
    _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
    combatPath->unk00 = CombatPath_vftable_2;
    combatPath->actor = 0;
    combatPath->retryTimer = 0;
    combatPath->waitTimer = 0;
    combatPath->pathController = 0;
    combatPath->unk38 = 0;
    // Three float defaults at 0x40/0x44/0x48.
    combatPath->pointX = NiPoint3_ZERO;
    combatPath->pointY = g_HighProcessData_ctor_float;
    combatPath->pointZ = g_HighProcessData_ctor_float_2;
    combatPath->unk4C = 0;
    combatPath->unk50 = 0;
    combatPath->unk58 = 0;
    combatPath->unk5B = 0;
    // Final vtable: the object's concrete type.
    combatPath->unk00 = CombatPathT_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_C_vftable;
    return (CombatObject*)(combatPath);  // src: GUESS (low)
}

// sub_1408ec940  name: BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_1408ec940(unsigned int flags) {
    SKD_FN(1408ec940);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
