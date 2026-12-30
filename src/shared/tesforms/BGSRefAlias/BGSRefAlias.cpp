// BGSRefAlias: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSRefAlias.h
#include "types/_nested.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BGSOverridePackCollection.h"
#include "types/BGSKeywordForm.h"
#include "types/MemoryManager.h"
#include "types/BGSRefAlias.h"
#include <stdint.h>
#include "types/TESQuest.h"
#include <stddef.h>
#include <intrin.h>
#include "types/TESForm.h"
#include "types/BGSLocationRefType.h"
#include "types/BGSMessage.h"
#include "types/SpellItem.h"
#include "types/TESFaction.h"
#include "types/TESNPC.h"
#include "types/TESPackage.h"
#include "types/TESFile.h"
#include "types/TESCondition.h"
#include "types/_enums.h"
#include "types/BGSStoryEventManager.h"
#include "global_names.h"  // global names
#include "ref_handle.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Actor.h"
#include "types/BGSBaseAlias.h"
#include "types/ExtraTextDisplayData.h"
#include "types/TESObjectCELL.h"
#include "types/AIProcess.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14039ef00_FindValue_e: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14039ef00_FindValue_e {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_14039ef00_FindValue_e) == 0x18, "Struct_14039ef00_FindValue_e layout");
}

namespace {
// Struct_1403a0490_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a0490_obj_2 {
    unsigned char _pad_0[0x28];
    unsigned char handleRefCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a0490_obj_2) == 0x30, "Struct_1403a0490_obj_2 layout");
}

namespace {
// Struct_1403a13d0_v73_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a13d0_v73_2 {
    unsigned char _pad_0[0x70];
    long long unk70;  // 70
};
static_assert(sizeof(Struct_1403a13d0_v73_2) == 0x78, "Struct_1403a13d0_v73_2 layout");
}

namespace {
// Struct_1403a13d0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a13d0_unk00_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1403a13d0_unk00_el) == 0x8, "Struct_1403a13d0_unk00_el layout");
}

namespace {
// Struct_14039ef00_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14039ef00_this {
    unsigned char _pad_0[0x30];
    long long unk30;                    // 30
    long long unk38;                    // 38
};
static_assert(sizeof(Struct_14039ef00_this) == 0x40, "Struct_14039ef00_this layout");
}

namespace {
// Struct_14039f040_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14039f040_this {
    unsigned char _pad_0[0x30];
    void* unk30;                        // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_14039f040_this) == 0x40, "Struct_14039f040_this layout");
}

namespace {
// Struct_1403a0490_DAT_1431e0298: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a0490_DAT_1431e0298 {
    unsigned char _pad_0[0x10];
    char* itemExtra;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a0490_DAT_1431e0298) == 0x18, "Struct_1403a0490_DAT_1431e0298 layout");
}

namespace {
// Struct_1403a0490_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a0490_obj {
    unsigned char _pad_0[0x8];
    char* containerObjects;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    char* handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a0490_obj) == 0x28, "Struct_1403a0490_obj layout");
}

namespace {
// Struct_1403a0490_refList: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a0490_refList {
    unsigned char _pad_0[0x10];
    unsigned int objectCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a0490_refList) == 0x14, "Struct_1403a0490_refList layout");
}

namespace {
// Struct_1403a0490_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a0490_d {
    unsigned char _pad_0[0x4];
    unsigned int entryIndex;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a0490_d) == 0x8, "Struct_1403a0490_d layout");
}

namespace {
// Struct_1403a13d0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a13d0_this {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_1403a13d0_this) == 0x34, "Struct_1403a13d0_this layout");
}

namespace {
// Struct_1403a13d0_v25: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a13d0_v25 {
    unsigned char _pad_0[0x1A];
    char unk1A;  // 1A
};
static_assert(sizeof(Struct_1403a13d0_v25) == 0x1B, "Struct_1403a13d0_v25 layout");
}

namespace {
// Struct_14039ef90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14039ef90_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char aliasName[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSRefAlias)
    long long fillData;                    // 28  src: GUESS (low) (field of BGSRefAlias)
    long long unk30;                    // 30
    long long unk38;                    // 38
};
static_assert(sizeof(Struct_14039ef90_self) == 0x40, "Struct_14039ef90_self layout");
}

// Opaque_14039f040_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14039f040_owner;

// Opaque_14039f040_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14039f040_src;

// Opaque_14039ef00_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14039ef00_other;

// Opaque_1403a13d0_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403a13d0_base;

// Opaque_1403a13d0_v49: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403a13d0_v49;

// Opaque_1403a13d0_v89: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403a13d0_v89;

namespace {
// Struct_1403a13d0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a13d0_v5 {
    Struct_1403a13d0_unk00_el* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403a13d0_v5) == 0x18, "Struct_1403a13d0_v5 layout");
}

namespace {
// Struct_1403a13d0_v73: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a13d0_v73 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x5C];
    long long unk70;  // 70
};
static_assert(sizeof(Struct_1403a13d0_v73) == 0x78, "Struct_1403a13d0_v73 layout");
}
extern "C" char DAT_1418560f8[];
extern "C" char DAT_141858618[];
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
namespace {
struct Node;
}
extern "C" unsigned char HashMap_Erase(void* map, unsigned long long* keyPtr);  // 1403a42d0
extern "C" void TESCondition_dtor(Node** list);  // 1404a6810
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
struct BSStringPool__Entry;
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" void* vtbl_141858618[];
extern "C" void* vtbl_1418560f8[];
extern "C" unsigned int DAT_14209a384;
extern "C" unsigned int DAT_14209a388;
extern "C" void* DAT_14209a390;
extern "C" char* DAT_14209a3a0;
extern "C" unsigned int DAT_14209a3b4;
extern "C" unsigned int DAT_14209a3b8;
extern "C" void* DAT_14209a3c0;
extern "C" char* DAT_14209a3d0;
extern "C" unsigned int DAT_14209a3e4;
extern "C" unsigned int DAT_14209a3e8;
extern "C" void* DAT_14209a3f0;
extern "C" char* DAT_14209a400;
extern "C" unsigned int DAT_14209a414;
extern "C" unsigned int DAT_14209a418;
extern "C" void* DAT_14209a420;
extern "C" char* DAT_14209a430;
extern "C" unsigned int DAT_14209a444;
extern "C" unsigned int DAT_14209a448;
extern "C" void* DAT_14209a450;
extern "C" char* DAT_14209a460;
extern "C" unsigned int DAT_14209a474;
extern "C" unsigned int DAT_14209a478;
extern "C" void* DAT_14209a480;
extern "C" char* DAT_14209a490;
extern "C" char DAT_14209a498[];
extern "C" unsigned int DAT_14209a4d4;
extern "C" unsigned int DAT_14209a4d8;
extern "C" void* DAT_14209a4e0;
extern "C" char* DAT_14209a4f0;
namespace {

struct ScatterEntry {
    void* key;
    void* val;
    ScatterEntry* next;
};

struct ArrayVal {
    void* data;
    unsigned long long pad;
    unsigned int size;
    unsigned int pad2;

    ~ArrayVal() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};

struct Holder8 {
    Node* list;
    ~Holder8() {
        TESCondition_dtor(&list);
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};

struct BSFixedStringMember {
    void* data;
    ~BSFixedStringMember() {
        BSFixedString_Release((clib::BSFixedString*)this);
    }
};

struct BGSBaseAlias {
    void* vftable;
    BSFixedStringMember name;
    char pad[0x30];

    ~BGSBaseAlias() {
        vftable = vtbl_1418560f8;
    }
};

struct BGSRefAlias_14039f0c0 : BGSBaseAlias {
    Holder8* holder;

    __forceinline ~BGSRefAlias_14039f0c0() {
        vftable = vtbl_141858618;
        if (holder) {
            delete holder;
        }

        unsigned long long hashOut;  // src: GUESS (medium) (hash output of CRC32 key)

        // Table 1: 14209a380
        BSCRC32_CRC_8Bytes((unsigned*)&hashOut, (unsigned long long)this);
        if (g_BGSRefAlias_KillSDM_ptr) {
            ScatterEntry* bucket = &((ScatterEntry*)g_BGSRefAlias_KillSDM_ptr)[((unsigned int)hashOut & (g_BGSRefAlias_KillSDM_qword - 1))];  // src: GUESS (medium) (bucket in hash table)
            if (bucket->next) {
                ScatterEntry* prevEntry = nullptr;  // src: GUESS (medium) (previous node in chain)
                ScatterEntry* tail = (ScatterEntry*)g_BGSLocAlias_dtor_92450_pScatterEntry;  // src: GUESS (medium) (chain sentinel)
                while (bucket->key != this) {
                    prevEntry = bucket;
                    bucket = bucket->next;
                    if (bucket == tail)
                        goto LABEL_18;
                }
                ScatterEntry* after = bucket->next;  // src: GUESS (medium) (node after match)
                if (after == tail) {
                    if (prevEntry)
                        prevEntry->next = tail;
                    bucket->next = nullptr;
                } else {
                    bucket->next = nullptr;
                    if (after) {
                        *bucket = *after;
                    } else {
                        bucket->key = nullptr;
                        bucket->val = nullptr;
                        bucket->next = nullptr;
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    after->next = nullptr;
                }
                ++g_BGSLocAlias_count;
            }
        }
    LABEL_18:

        // Table 2: 14209a3b0
        BSCRC32_CRC_8Bytes((unsigned*)&hashOut, (unsigned long long)this);
        if (g_BGSRefAlias_ptr) {
            ScatterEntry* bucket = &((ScatterEntry*)g_BGSRefAlias_ptr)[((unsigned int)hashOut & (g_BGSRefAlias_int - 1))];  // src: GUESS (medium) (bucket in hash table)
            if (bucket->next) {
                ScatterEntry* tail = (ScatterEntry*)g_BGSRefAlias_pScatterEntry;  // src: GUESS (medium) (chain sentinel)
                while (bucket->key != this) {
                    bucket = bucket->next;
                    if (bucket == tail)
                        goto LABEL_40;
                }
                void* obj = bucket->val;  // src: GUESS (medium) (object whose release is called)
                if (obj)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);

                BSCRC32_CRC_8Bytes((unsigned*)&hashOut, (unsigned long long)this);
                if (g_BGSRefAlias_ptr) {
                    ScatterEntry* bucket2 = &((ScatterEntry*)g_BGSRefAlias_ptr)[((unsigned int)hashOut & (g_BGSRefAlias_int - 1))];  // src: GUESS (medium) (bucket in hash table)
                    if (bucket2->next) {
                        ScatterEntry* prevEntry = nullptr;  // src: GUESS (medium) (previous node in chain)
                        ScatterEntry* tail2 = (ScatterEntry*)g_BGSRefAlias_pScatterEntry;  // src: GUESS (medium) (chain sentinel)
                        while (bucket2->key != this) {
                            prevEntry = bucket2;
                            bucket2 = bucket2->next;
                            if (bucket2 == tail2)
                                goto LABEL_40;
                        }
                        ScatterEntry* after = bucket2->next;  // src: GUESS (medium) (node after match)
                        if (after == tail2) {
                            if (prevEntry)
                                prevEntry->next = tail2;
                            bucket2->next = nullptr;
                        } else {
                            bucket2->next = nullptr;
                            if (after) {
                                *bucket2 = *after;
                            } else {
                                bucket2->key = nullptr;
                                bucket2->val = nullptr;
                                bucket2->next = nullptr;
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            after->next = nullptr;
                        }
                        ++g_BGSRefAlias_count;
                    }
                }
            }
        }
    LABEL_40:

        // Table 3: 14209a3e0
        BSCRC32_CRC_8Bytes((unsigned*)&hashOut, (unsigned long long)this);
        if (g_BGSRefAlias_ptr_2) {
            ScatterEntry* bucket = &((ScatterEntry*)g_BGSRefAlias_ptr_2)[((unsigned int)hashOut & (g_BGSRefAlias_int_2 - 1))];  // src: GUESS (medium) (bucket in hash table)
            if (bucket->next) {
                ScatterEntry* tail = (ScatterEntry*)g_BGSRefAlias_pScatterEntry_2;  // src: GUESS (medium) (chain sentinel)
                while (bucket->key != this) {
                    bucket = bucket->next;
                    if (bucket == tail)
                        goto LABEL_65;
                }
                ArrayVal* av = (ArrayVal*)bucket->val;  // src: GUESS (medium) (array value of entry)
                if (av)
                    delete av;

                BSCRC32_CRC_8Bytes((unsigned*)&hashOut, (unsigned long long)this);
                if (g_BGSRefAlias_ptr_2) {
                    ScatterEntry* bucket2 = &((ScatterEntry*)g_BGSRefAlias_ptr_2)[((unsigned int)hashOut & (g_BGSRefAlias_int_2 - 1))];  // src: GUESS (medium) (bucket in hash table)
                    if (bucket2->next) {
                        ScatterEntry* prevEntry = nullptr;  // src: GUESS (medium) (previous node in chain)
                        ScatterEntry* tail2 = (ScatterEntry*)g_BGSRefAlias_pScatterEntry_2;  // src: GUESS (medium) (chain sentinel)
                        while (bucket2->key != this) {
                            prevEntry = bucket2;
                            bucket2 = bucket2->next;
                            if (bucket2 == tail2)
                                goto LABEL_65;
                        }
                        ScatterEntry* after = bucket2->next;  // src: GUESS (medium) (node after match)
                        if (after == tail2) {
                            if (prevEntry)
                                prevEntry->next = tail2;
                            bucket2->next = nullptr;
                        } else {
                            bucket2->next = nullptr;
                            if (after) {
                                *bucket2 = *after;
                            } else {
                                bucket2->key = nullptr;
                                bucket2->val = nullptr;
                                bucket2->next = nullptr;
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            after->next = nullptr;
                        }
                        ++g_BGSRefAlias_count_2;
                    }
                }
            }
        }
    LABEL_65:

        // Table 4: 14209a4d0
        BSCRC32_CRC_8Bytes((unsigned*)&hashOut, (unsigned long long)this);
        if (g_BGSRefAlias_KillSDM_ptr_2) {
            ScatterEntry* bucket = &((ScatterEntry*)g_BGSRefAlias_KillSDM_ptr_2)[((unsigned int)hashOut & (g_BGSRefAlias_KillSDM_int - 1))];  // src: GUESS (medium) (bucket in hash table)
            if (bucket->next) {
                ScatterEntry* tail = (ScatterEntry*)g_ExtraAliasInstanceArray_pScatterEntry;  // src: GUESS (medium) (chain sentinel)
                while (bucket->key != this) {
                    bucket = bucket->next;
                    if (bucket == tail)
                        goto LABEL_87;
                }
                void* obj = bucket->val;  // src: GUESS (medium) (object whose release is called)
                if (obj)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);

                BSCRC32_CRC_8Bytes((unsigned*)&hashOut, (unsigned long long)this);
                if (g_BGSRefAlias_KillSDM_ptr_2) {
                    ScatterEntry* bucket2 = &((ScatterEntry*)g_BGSRefAlias_KillSDM_ptr_2)[((unsigned int)hashOut & (g_BGSRefAlias_KillSDM_int - 1))];  // src: GUESS (medium) (bucket in hash table)
                    if (bucket2->next) {
                        ScatterEntry* prevEntry = nullptr;  // src: GUESS (medium) (previous node in chain)
                        ScatterEntry* tail2 = (ScatterEntry*)g_ExtraAliasInstanceArray_pScatterEntry;  // src: GUESS (medium) (chain sentinel)
                        while (bucket2->key != this) {
                            prevEntry = bucket2;
                            bucket2 = bucket2->next;
                            if (bucket2 == tail2)
                                goto LABEL_87;
                        }
                        ScatterEntry* after = bucket2->next;  // src: GUESS (medium) (node after match)
                        if (after == tail2) {
                            if (prevEntry)
                                prevEntry->next = tail2;
                            bucket2->next = nullptr;
                        } else {
                            bucket2->next = nullptr;
                            if (after) {
                                *bucket2 = *after;
                            } else {
                                bucket2->key = nullptr;
                                bucket2->val = nullptr;
                                bucket2->next = nullptr;
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            after->next = nullptr;
                        }
                        ++g_BGSRefAlias_count_6;
                    }
                }
            }
        }
    LABEL_87:

        // Table 5: 14209a410
        BSCRC32_CRC_8Bytes((unsigned*)&hashOut, (unsigned long long)this);
        if (g_BGSRefAlias_ptr_3) {
            ScatterEntry* bucket = &((ScatterEntry*)g_BGSRefAlias_ptr_3)[((unsigned int)hashOut & (g_BGSRefAlias_int_3 - 1))];  // src: GUESS (medium) (bucket in hash table)
            if (bucket->next) {
                ScatterEntry* tail = (ScatterEntry*)g_BGSRefAlias_pScatterEntry_3;  // src: GUESS (medium) (chain sentinel)
                while (bucket->key != this) {
                    bucket = bucket->next;
                    if (bucket == tail)
                        goto LABEL_112;
                }
                ArrayVal* av = (ArrayVal*)bucket->val;  // src: GUESS (medium) (array value of entry)
                if (av)
                    delete av;

                BSCRC32_CRC_8Bytes((unsigned*)&hashOut, (unsigned long long)this);
                if (g_BGSRefAlias_ptr_3) {
                    ScatterEntry* bucket2 = &((ScatterEntry*)g_BGSRefAlias_ptr_3)[((unsigned int)hashOut & (g_BGSRefAlias_int_3 - 1))];  // src: GUESS (medium) (bucket in hash table)
                    if (bucket2->next) {
                        ScatterEntry* prevEntry = nullptr;  // src: GUESS (medium) (previous node in chain)
                        ScatterEntry* tail2 = (ScatterEntry*)g_BGSRefAlias_pScatterEntry_3;  // src: GUESS (medium) (chain sentinel)
                        while (bucket2->key != this) {
                            prevEntry = bucket2;
                            bucket2 = bucket2->next;
                            if (bucket2 == tail2)
                                goto LABEL_112;
                        }
                        ScatterEntry* after = bucket2->next;  // src: GUESS (medium) (node after match)
                        if (after == tail2) {
                            if (prevEntry)
                                prevEntry->next = tail2;
                            bucket2->next = nullptr;
                        } else {
                            bucket2->next = nullptr;
                            if (after) {
                                *bucket2 = *after;
                            } else {
                                bucket2->key = nullptr;
                                bucket2->val = nullptr;
                                bucket2->next = nullptr;
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            after->next = nullptr;
                        }
                        ++g_BGSRefAlias_count_3;
                    }
                }
            }
        }
    LABEL_112:

        // Table 6: 14209a440
        BSCRC32_CRC_8Bytes((unsigned*)&hashOut, (unsigned long long)this);
        if (g_BGSRefAlias_pScatterEntry_5) {
            ScatterEntry* bucket = &((ScatterEntry*)g_BGSRefAlias_pScatterEntry_5)[((unsigned int)hashOut & (g_BGSRefAlias_int_4 - 1))];  // src: GUESS (medium) (bucket in hash table)
            if (bucket->next) {
                ScatterEntry* tail = (ScatterEntry*)g_BGSRefAlias_pScatterEntry_4;  // src: GUESS (medium) (chain sentinel)
                while (bucket->key != this) {
                    bucket = bucket->next;
                    if (bucket == tail)
                        goto LABEL_137;
                }
                ArrayVal* av = (ArrayVal*)bucket->val;  // src: GUESS (medium) (array value of entry)
                if (av)
                    delete av;

                BSCRC32_CRC_8Bytes((unsigned*)&hashOut, (unsigned long long)this);
                if (g_BGSRefAlias_pScatterEntry_5) {
                    ScatterEntry* bucket2 = &((ScatterEntry*)g_BGSRefAlias_pScatterEntry_5)[((unsigned int)hashOut & (g_BGSRefAlias_int_4 - 1))];  // src: GUESS (medium) (bucket in hash table)
                    if (bucket2->next) {
                        ScatterEntry* prevEntry = nullptr;  // src: GUESS (medium) (previous node in chain)
                        ScatterEntry* tail2 = (ScatterEntry*)g_BGSRefAlias_pScatterEntry_4;  // src: GUESS (medium) (chain sentinel)
                        while (bucket2->key != this) {
                            prevEntry = bucket2;
                            bucket2 = bucket2->next;
                            if (bucket2 == tail2)
                                goto LABEL_137;
                        }
                        ScatterEntry* after = bucket2->next;  // src: GUESS (medium) (node after match)
                        if (after == tail2) {
                            if (prevEntry)
                                prevEntry->next = tail2;
                            bucket2->next = nullptr;
                        } else {
                            bucket2->next = nullptr;
                            if (after) {
                                *bucket2 = *after;
                            } else {
                                bucket2->key = nullptr;
                                bucket2->val = nullptr;
                                bucket2->next = nullptr;
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            after->next = nullptr;
                        }
                        ++g_BGSRefAlias_count_4;
                    }
                }
            }
        }
    LABEL_137:

        // Table 7: 14209a470
        BSCRC32_CRC_8Bytes((unsigned*)&hashOut, (unsigned long long)this);
        if (g_BGSRefAlias_ptr_4) {
            ScatterEntry* bucket = &((ScatterEntry*)g_BGSRefAlias_ptr_4)[((unsigned int)hashOut & (g_BGSRefAlias_int_5 - 1))];  // src: GUESS (medium) (bucket in hash table)
            if (bucket->next) {
                ScatterEntry* tail = (ScatterEntry*)g_BGSRefAlias_pScatterEntry_6;  // src: GUESS (medium) (chain sentinel)
                while (bucket->key != this) {
                    bucket = bucket->next;
                    if (bucket == tail)
                        goto LABEL_159;
                }
                void* obj = bucket->val;  // src: GUESS (medium) (object whose release is called)
                if (obj)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);

                BSCRC32_CRC_8Bytes((unsigned*)&hashOut, (unsigned long long)this);
                if (g_BGSRefAlias_ptr_4) {
                    ScatterEntry* bucket2 = &((ScatterEntry*)g_BGSRefAlias_ptr_4)[((unsigned int)hashOut & (g_BGSRefAlias_int_5 - 1))];  // src: GUESS (medium) (bucket in hash table)
                    if (bucket2->next) {
                        ScatterEntry* prevEntry = nullptr;  // src: GUESS (medium) (previous node in chain)
                        ScatterEntry* tail2 = (ScatterEntry*)g_BGSRefAlias_pScatterEntry_6;  // src: GUESS (medium) (chain sentinel)
                        while (bucket2->key != this) {
                            prevEntry = bucket2;
                            bucket2 = bucket2->next;
                            if (bucket2 == tail2)
                                goto LABEL_159;
                        }
                        ScatterEntry* after = bucket2->next;  // src: GUESS (medium) (node after match)
                        if (after == tail2) {
                            if (prevEntry)
                                prevEntry->next = tail2;
                            bucket2->next = nullptr;
                        } else {
                            bucket2->next = nullptr;
                            if (after) {
                                *bucket2 = *after;
                            } else {
                                bucket2->key = nullptr;
                                bucket2->val = nullptr;
                                bucket2->next = nullptr;
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            after->next = nullptr;
                        }
                        ++g_BGSRefAlias_count_5;
                    }
                }
            }
        }
    LABEL_159:

        hashOut = (unsigned long long)this;
        HashMap_Erase(g_BGSRefAlias_data, &hashOut);
    }
};

}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14209a380[];
extern "C" char DAT_14209a3b0[];
extern "C" char DAT_14209a3e0[];
extern "C" char DAT_14209a410[];
extern "C" char DAT_14209a440[];
extern "C" char DAT_14209a470[];
extern "C" char DAT_14209a4a0[];
extern "C" char DAT_14209a4d0[];
extern "C" char* DAT_1431e0298;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" bool TESFile_ReadData(char* s, void* dst, unsigned n);  // 1401cdd10
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" char* BGSKeywordForm_ctor(char* a);  // 1401d85e0
extern "C" char* TESContainer_ctor(char* a);  // 1401dffe0
extern "C" char* BGSOverridePackCollection_ctor(char* a);  // 1401daa80
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bool BSTScatterTable_Insert_a21e0(char* map, unsigned long long* key, char** val, char* out);  // 1403a21e0
extern "C" bool BSTScatterTable_u64_u64_insert_or_assign_a26c0(char* map, unsigned long long* key, char** val, char* out);  // 1403a26c0
extern "C" bool BSTScatterTable_Insert_a2520(char* map, unsigned long long* key, char** val, char* out);  // 1403a2520
extern "C" bool BSTScatterTable_Insert_a1d00(char* map, unsigned long long* key, char** val, char* out);  // 1403a1d00
extern "C" bool BSTScatterTable_Insert_a1ea0(char* map, unsigned long long* key, char** val, char* out);  // 1403a1ea0
extern "C" bool BSTScatterTable_Insert_a2040(char* map, unsigned long long* key, char** val, char* out);  // 1403a2040
extern "C" bool BSTScatterTable_Insert_a2380(char* map, unsigned long long* key, unsigned long long* val, char* out);  // 1403a2380
extern "C" char BSTHashMap_Insert_92ab0(void* map, unsigned long long* key, unsigned* val);  // 140392ab0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* src, unsigned* out);  // 1402f60c0
extern "C" char* ContainerItemExtra_ctor(char* a);  // 140155d10
extern "C" bool ContainerItemExtra_Load(char* self, TESFile* file);  // 140155d30
extern "C" long long TESFile_ReadUInt32_46260(TESFile* file, void* out);  // 140146260
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" unsigned sub_1403a3000(BGSRefAlias* self);
extern "C" char* TESCondition_ctor(char* a);  // 1404a67f0
extern "C" void TESCondition_Load(char* self, TESFile* apFile);  // 1404a6870
extern "C" char* TESContainer_AddObject(char* self, unsigned long long* record);  // 1401e0610
extern "C" void* memset(void* p, int c, unsigned long long n);
namespace {
struct AllocFn {
    void* vt;
    void* arr;
    AllocFn(void* a) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~AllocFn() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};

// scatter-table header: entries @+0x20, capacity @+4, sentinel @+0x10; entries {u64 key, value, next}, 0x18 each
__forceinline char* FindValue(char* tblArg, unsigned long long key) {
    clib::BSTScatterTableBody* tbl = (clib::BSTScatterTableBody*)tblArg;
    unsigned h;
    BSCRC32_CRC_8Bytes(&h, key);
    char* entries = (char*)tbl->entries;
    if (!entries)
        return 0;
    char* e = (char*)&((Struct_Holder_cap_el*)entries)[((tbl->capacity - 1) & h)];
    if (!*(char**)&((Struct_14039ef00_FindValue_e*)e)->unk10)
        return 0;
    char* sentinel = (char*)tbl->sentinel;
    while (*(unsigned long long*)e != key) {
        e = *(char**)&((Struct_14039ef00_FindValue_e*)e)->unk10;
        if (e == sentinel)
            return 0;
    }
    return *(char**)&((Struct_14039ef00_FindValue_e*)e)->unk08;
}

typedef bool (*ListInsertFn)(char*, unsigned long long*, char**, char*);

// ALSP/ALFC/ALCP: append form id to the per-alias list held in side table `tbl`, creating the list on first use
__forceinline void AppendIdToList(char* tbl, char* a1, unsigned id, ListInsertFn insert) {
    char* list = FindValue(tbl, (unsigned long long)a1);
    if (!list) {
        char* mem = (char*)MemoryManager_Allocate_0b9f0(0x18);
        list = mem;
        if (mem) {
            BSTArrayHeapAllocator_ctor(mem);
            BSTArrayBase_ctor(mem + 0x10);
        } else {
            list = 0;
        }
        unsigned long long key = (unsigned long long)a1;
        char dummy;
        insert(tbl, &key, &list, &dummy);
    }
    unsigned idx;
    {
        AllocFn f(list);
        idx = BSTArrayBase_AddUninitialized((unsigned*)&((clib::BSTArray<void>*)list)->size, &f, ((clib::BSTArray<void>*)list)->capacity, 8);
    }
    (*(unsigned long long**)list)[idx] = id;
}

__forceinline unsigned ReadU32(char* s) {
    unsigned v = 0;
    TESFile_ReadData(s, &v, 4);
    if (((TESFile*)s)->isBigEndian)
        v = _byteswap_ulong(v);
    return v;
}

// u32 id -> typed form pointer (from the stream context a2 for the form-id remap)
}
extern "C" long DAT_14332dedc;
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de220[];
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1420df758[];
extern "C" char DAT_1420de418[];
extern "C" char DAT_1420de460[];
extern "C" char DAT_1420dba18[];
extern "C" char DAT_1420de380[];
extern "C" char* DAT_14209a4c0;
extern "C" unsigned DAT_14209a4a4;
extern "C" char* DAT_14209a4b0;
extern "C" void BGSKeywordForm_InitComponent(void* a, void* b);  // 1401d89d0
extern "C" long long BGSOverridePackCollection_InitItem(unsigned* self, void* a2);  // 1401dacd0
extern "C" void BGSOverridePackCollection_ValidateDataForQuest(char* self, void* p2);  // 1401dafd0
extern "C" void TESContainer_InitItem(void* a, void* b);  // 1401e01d0
extern "C" bool TESContainer_ContainerCanHoldType(char type);  // 1401e0bf0
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int isRef);  // 1415a97da
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {

// BGSRefAlias::fillData: where the reference comes from; which member counts depends on the fill type
struct AliasFill {  // src: COMMONLIB (GenericFillData)
    TESForm* form;  // 28  the object to create, the unique actor or the quest
    union {
        BGSLocationRefType* locationRefType;  // 30
        int createdAt;                        // 30  another alias: at its place, or inside it (sign bit set)
    };
};

__forceinline TESForm* FindForm(unsigned int idInFile, TESForm* user) {
    TESForm_AddCompileIndex(&idInFile, TESForm_GetFile(user, -1));
    return TESForm_GetFormByNumericID(idInFile);
}

// A pointer still holds the number of a form as it stands in the user's plugin: finds the form, null if it is of another class.
template <class T>
__forceinline void Resolve(T*& form, TESForm* user, char* typeDescriptor) {
    const unsigned int idInFile = (unsigned int)(unsigned long long)form;
    if (idInFile && user)
        form = (T*)RTDynamicCast_a97da(FindForm(idInFile, user), 0, TESForm_TypeDescriptor, typeDescriptor, 0);
}

// Finds a package. An alias may only lend packages that belong to no quest or to its own.
__forceinline bool ResolvePackage(TESPackage*& package, TESForm* quest) {
    const unsigned int kInitialized = 8;
    TESForm* const form = FindForm((unsigned int)(unsigned long long)package, quest);
    if (!form || form->formType != FormType::kPackage)
        return false;
    TESPackage* const found = (TESPackage*)form;
    bool isAllowed = !found->ownerQuest || found->ownerQuest == (TESQuest*)quest;
    if (!isAllowed && !(found->formFlags & kInitialized)) {  // its owner is still a number as well
        unsigned int ownerID = (unsigned int)(unsigned long long)found->ownerQuest;
        TESForm_AddCompileIndex(&ownerID, TESForm_GetFile(found, -1));
        isAllowed = ownerID == quest->formID;
    }
    if (isAllowed)
        package = found;
    return isAllowed;
}

// Takes those elements out of an array for which `keep` says false; empty places stay.
template <class T, class Keep>
__forceinline void KeepIf(clib::BSTArray<T*>& array, Keep keep) {
    for (unsigned int i = 0; i < array.size;) {
        T* element = array.items[i];
        if (!element || keep(element)) {
            array.items[i++] = element;
        } else if (array.size == 1) {
            array.size = 0;
        } else {
            BSTArrayBase_MoveItems(&array.size, (char*)array.data, i, i + 1, array.size - i - 1, sizeof(T*));
            --array.size;
        }
    }
}

// What an alias lends to its reference stands in one table per kind, by alias; null if it lends nothing of the kind.
template <class T>
__forceinline T* LentBy(BGSRefAlias* alias, char* table) { return (T*)FindValue(table, (unsigned long long)alias); }

// A counter that never shows less than 0.
__forceinline void CountUp(volatile long* counter) {
    _InterlockedIncrement(counter);
    const long value = *counter;
    *counter = value < 0 ? 0 : value;
}
__forceinline void CountDown(volatile long* counter) {
    const long lowered = _InterlockedDecrement(counter);
    const long value = *counter;
    *counter = lowered < 0 ? 0 : value;
}
}
namespace {
// Struct_1406db560_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406db560_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406db560_node) == 0x18, "Struct_1406db560_node layout");
}
namespace {
// Struct_1403a0210_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a0210_node {
    unsigned char _pad_0[0x8];
    char* mappedList;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
}
namespace {
// Struct_1403a0210_listA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a0210_listA {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void Actor_SetFactionRank(char* self, void* item, unsigned int flag);  // 14069d450
extern "C" void Actor_EvaluatePackage(long long* self, char immediate, char resetAI);  // 14067f7b0
extern "C" void ExtraDataList_ClearMatchingTextData(void* a, void* b, unsigned long long c);  // 140163110
extern "C" void Actor_RemoveSpell(void* a, void* b);  // 1406d3f70
extern "C" unsigned int DAT_14369a278;

// sub_14039ef00  name: BGSRefAlias::BGSRefAlias  // src: GUESS (confidence: medium) (base vtable, +8 init, derived vtable, field zeroing)
// Constructor: BGSRefAlias object (base vtable, member at +8 init, then derived vtable and field zeroing).
BGSRefAlias* BGSRefAlias::Construct_14039ef00() {
    SKD_FN(14039ef00);
    // Base vtable is written first, then the +8 member is initialised.
    *(void**)this = BGSBaseAlias_vftable;
    // BSFixedString member at +8; ctor8 with a null string.
    BSFixedString_ctor_b0f90((char**)&this->aliasName, 0);
    // Global fixed string is fetched and assigned into the member.
    Opaque_14039ef00_other* other = (Opaque_14039ef00_other*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
    BSFixedString_assign_b11e0((char**)&this->aliasName, (char**)other);
    this->owningQuest = nullptr;
    this->aliasID = -1;
    this->flags = 0;
    this->fillType = 0;
    // Derived vtable replaces the base one, then the remaining fields are zeroed.
    *(void**)this = BGSRefAlias_vftable;
    *(long long*)&this->fillData = 0;
    ((Struct_14039ef00_this*)this)->unk30 = 0;
    ((Struct_14039ef00_this*)this)->unk38 = 0;
    this->conditions = nullptr;
    return this;
}

// sub_14039ef90  name: BGSRefAlias::BGSRefAlias  // src: LE_MAP (??0BGSRefAlias@@QAE@PAVTESQuest@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 6.8)
BGSRefAlias* BGSRefAlias::Construct_14039ef90(TESQuest* quest /* src: GUESS (low) (stored at +0x10) */, int aliasFlags /* src: GUESS (low) (stored at +0x18) */) {
    SKD_FN(14039ef90);
    BGSRefAlias* alias /* src: GUESS (low) (alias object being constructed) */ = this;
    BGSRefAlias* const self_ = alias;
    Struct_14039ef90_self* self = (Struct_14039ef90_self*)alias;  // src: GUESS (low)
    try {
        // Primary vtable is installed first; the final store below replaces it.
        self->vtbl = BGSBaseAlias_vftable;
        char** volatile sp = (char**)&self->aliasName;
        char** nameStr = sp;  // src: GUESS (medium) (BSFixedString sub-object at +8)
        BSFixedString_ctor_b0f90(nameStr, nullptr);
        void* defaultStr = InputEvent_QUserEvent_7eed0();  // src: GUESS (low) (global BSFixedString fetched for assignment)
        char** other = (char**)defaultStr;  // src: GUESS (low) (second operand to sub_140eb11e0)
        BSFixedString_assign_b11e0(nameStr, other);
        self_->owningQuest = quest;
        self_->aliasID = aliasFlags;
        self_->flags = 0;
        self_->fillType = 0;
        // Final vtable for the fully constructed alias.
        self->vtbl = BGSRefAlias_vftable;
        self->fillData = 0;
        self->unk30 = 0;
        self->unk38 = 0;
        self_->conditions = nullptr;
    } catch (...) {
        throw;
    }
    return alias;  // src: GUESS (low)
}

// sub_14039f040  name: BGSRefAlias::BGSRefAlias  // src: FO4_PDB (??0BGSRefAlias@@QEAA@PEAVTESQuest@@IAEBVBSFixedString@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 3.7 above the next one)
// Constructs a BGSRefAlias object (base-alias vtable, sub-object at +8, zeroed trailing fields); returns this.
BGSRefAlias* BGSRefAlias::Construct_14039f040(Opaque_14039f040_owner* owner /* src: GUESS (low) */, int aliasFlags /* src: GUESS (low) */, Opaque_14039f040_src* src /* src: GUESS (medium) */) {
    SKD_FN(14039f040);
    *(void**)this = BGSBaseAlias_vftable;
    BSFixedString_ctor_b1040((void**)&this->aliasName, (void* const*)src);
    *(void**)&this->owningQuest = owner;
    // Final vtable is written after the sub-object copy.
    *(void**)this = BGSRefAlias_vftable;
    this->flags = 0;
    this->fillType = 0;
    this->aliasID = aliasFlags;
    *(void**)&this->fillData = 0;
    ((Struct_14039f040_this*)this)->unk30 = 0;
    ((Struct_14039f040_this*)this)->unk38 = 0;
    this->conditions = nullptr;
    return this;  // src: GUESS (low)
}

// sub_14039f0c0  name: BGSRefAlias::~BGSRefAlias  // src: EXE (stores the vtables BGSRefAlias -> BGSBaseAlias into its object in this order (RTTI))
// sub_14039f0c0: BGSRefAlias::~BGSRefAlias
void BGSRefAlias::Destruct() {
    SKD_FN(14039f0c0);
    BGSRefAlias_14039f0c0* self /* src: GUESS (high) (destructor receiver) */ = (BGSRefAlias_14039f0c0*)this;
    self->BGSRefAlias_14039f0c0::~BGSRefAlias_14039f0c0();
}

// sub_1403a0490  name: BGSRefAlias::Load  // src: COMMONLIB (vtable slot 0x1: bool Load(TESFile* a_mod) override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1403a0490: BGSBaseAlias-style loader.  Reads the ALST ... ALED subrecord group (stream a2) for the alias a1:
//   per-alias side tables (keyed by the alias pointer) are created on demand for the condition / script / fill-data /
//   keyword / spell / faction lists (tags GWOR/SPOR/OCOR/ECOR, COCT/COED/CNTO, SKIZ, ALSP, ALFC, ALCP, ALFI, NDLA),
//   while the alias's own fields are filled from ALFR/ALFA/ALEQ/ALEA/ALNA/ALUA/ALOC-style tags (type tag @+0x20,
//   value @+0x28/+0x30), ALID (name), flag tags ONAM/MANQ/BNAM/FNAM (@+0x1C) and CTDA (condition list @+0x40).
//   Returns 1 once ALED is reached, 0 on a malformed stream.
bool BGSRefAlias::Load(TESFile* mod) {
    SKD_FN(1403a0490);
    if (!mod || mod->GetCurrentSubRecordType() != 0x54534C41u || !mod->NextChunk())
        return 0;
    this->fillType = 0;
    char* refList = 0;  // ref-list side object (0x18)  // src: GUESS (medium)
    BGSKeywordForm* skizObj = 0;  // SKIZ side object  // src: GUESS (medium)
    BGSOverridePackCollection* condObj = 0;  // condition side object (0x28)  // src: GUESS (medium)
    unsigned tag = mod->GetCurrentSubRecordType();
    unsigned short& type = this->fillType;
    char dummy;

    while (tag != 0x44454C41u) {
        // prelude: lazily create the side objects the tag needs
        if (tag == 0x524F5747u || tag == 0x524F5053u || tag == 0x524F4345u || tag == 0x524F434Fu) {
            char* v = FindValue(g_BGSRefAlias_Load_data_6, (unsigned long long)this);
            if (v)
                condObj = (BGSOverridePackCollection*)v;
            if (!condObj) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                char* mem = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);
                condObj = (BGSOverridePackCollection*)(mem ? BGSOverridePackCollection_ctor(mem) : 0);
                unsigned long long key = (unsigned long long)this;
                BSTScatterTable_Insert_a2520(g_BGSRefAlias_Load_data_6, &key, (char**)&condObj, &dummy);
            }
        } else if (tag == 0x54434F43u || tag == 0x44454F43u || tag == 0x4F544E43u) {
            char* v = FindValue(g_BGSRefAlias_Load_data, (unsigned long long)this);
            if (v)
                refList = v;
            if (!refList) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                char* mem = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
                refList = mem ? TESContainer_ctor(mem) : 0;
                unsigned long long key = (unsigned long long)this;
                BSTScatterTable_u64_u64_insert_or_assign_a26c0(g_BGSRefAlias_Load_data, &key, &refList, &dummy);
            }
        } else if (tag == 0x5A49534Bu) {
            // SKIZ
            char* v = FindValue(g_BGSRefAlias_Load_data_5, (unsigned long long)this);
            if (v)
                skizObj = (BGSKeywordForm*)v;
            if (skizObj) {
                skizObj->Load(mod);
            } else {
                char* mem = (char*)MemoryManager_Allocate_0b9f0(0x18);
                skizObj = (BGSKeywordForm*)(mem ? BGSKeywordForm_ctor(mem) : 0);
                unsigned long long key = (unsigned long long)this;
                BSTScatterTable_Insert_a21e0(g_BGSRefAlias_Load_data_5, &key, (char**)&skizObj, &dummy);
                skizObj->Load(mod);
            }
            goto next;
        }

        switch (tag) {
        case 0x524F5747u:
        case 0x524F5053u:
        case 0x524F4345u:
        case 0x524F434Fu:
            condObj->LoadOverridePack(mod);
            break;
        case 0x54434F43u:
        case 0x44454F43u:
        case 0x4F544E43u: {
            unsigned oldTag = core1_tlsAllocTag;
            core1_tlsAllocTag = 0x65;
            unsigned subTag = mod->GetCurrentSubRecordType();
            if (subTag == 0x44454F43u) {
                if (BGSRefAlias_Load_plastloaded) {
                    char* mem = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    char* obj = mem ? ContainerItemExtra_ctor(mem) : 0;
                    ((Struct_1403a0490_DAT_1431e0298*)BGSRefAlias_Load_plastloaded)->itemExtra = obj;
                    ContainerItemExtra_Load(obj, mod);
                    BGSRefAlias_Load_plastloaded = 0;
                }
            } else if (subTag == 0x4F544E43u) {
                unsigned long long formKeyValue = 0;
                mod->ReadData(&formKeyValue, 8);
                if (*(char*)&mod->isBigEndian) {
                    ((unsigned*)&formKeyValue)[0] = _byteswap_ulong(((unsigned*)&formKeyValue)[0]);
                    ((unsigned*)&formKeyValue)[1] = _byteswap_ulong(((unsigned*)&formKeyValue)[1]);
                }
                BGSRefAlias_Load_plastloaded = TESContainer_AddObject(refList, &formKeyValue);
            } else if (subTag == 0x54434F43u) {
                unsigned cnt = ReadU32((char*)mod);
                if (cnt) {
                    Struct_1403a0490_obj* obj = (Struct_1403a0490_obj*)refList;
                    if (!obj->containerObjects) {
                        unsigned long long sz = 8ULL * cnt;
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        void* p = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
                        *(void**)&obj->containerObjects = p;
                        memset(p, 0, 8ULL * cnt);
                        ((Struct_1403a0490_refList*)refList)->objectCount = cnt;
                    }
                }
            }
            core1_tlsAllocTag = oldTag;
            break;
        }
        case 0x4D414E4Fu:  // ONAM
            this->flags |= 2;
            break;
        case 0x4D414E51u:  // MANQ
            this->flags |= 4;
            break;
        case 0x4D414E42u:  // BNAM
            this->flags |= 1;
            break;
        case 0x4D414E46u:  // FNAM
            if (mod->actualChunkSize != 4) {
                unsigned v = ReadU32((char*)mod);
                this->flags = (unsigned short)v;
            } else {
                TESFile_ReadUInt32_46260(mod, &this->flags);
            }
            break;
        case 0x50534C41u:  // ALSP
            AppendIdToList(g_BGSRefAlias_Load_data_2, (char*)this, ReadU32((char*)mod), BSTScatterTable_Insert_a1d00);
            break;
        case 0x43464C41u:  // ALFC
            AppendIdToList(g_BGSRefAlias_Load_data_3, (char*)this, ReadU32((char*)mod), BSTScatterTable_Insert_a1ea0);
            break;
        case 0x43504C41u:  // ALCP
            AppendIdToList(g_BGSRefAlias_Load_data_4, (char*)this, ReadU32((char*)mod), BSTScatterTable_Insert_a2040);
            break;
        case 0x51454C41u: {  // ALEQ
            type = 5;
            unsigned v = ReadU32((char*)mod);
            unsigned long long* p = (type == 5) ? (unsigned long long*)&this->fillData : 0;
            *p = v;
            break;
        }
        case 0x4F434C41u: {  // ALOC
            type = 4;
            unsigned v = ReadU32((char*)mod);
            unsigned long long* p = (type == 4) ? (unsigned long long*)&this->fillData : 0;
            *p = v;
            break;
        }
        case 0x41554C41u: {  // ALUA
            type = 6;
            unsigned v = ReadU32((char*)mod);
            unsigned long long* p = (type == 6) ? (unsigned long long*)&this->fillData : 0;
            *p = v;
            break;
        }
        case 0x52464C41u: {  // ALFR
            type = 1;
            unsigned formIdRaw = ReadU32((char*)mod);
            TESForm_AddCompileIndex(&formIdRaw, mod);
            TESForm* form = TESForm_GetFormByNumericID(formIdRaw);
            Struct_1403a0490_obj* obj = (Struct_1403a0490_obj*)(form ? (char*)form->AsReference2() : 0);
            if (obj) {
                _InterlockedIncrement((volatile long*)((Struct_1403a0490_obj_2*)obj)->handleRefCount);
                unsigned short t = type;
                unsigned out;
                unsigned* r = TESObjectREFR_GetHandle_f60c0((char*)obj, &out);
                unsigned* dst = (t == 1) ? (unsigned*)&this->fillData : 0;
                *dst = *r;
            }
            if (obj && ((unsigned)_InterlockedExchangeAdd((volatile long*)((Struct_1403a0490_obj_2*)obj)->handleRefCount, -1) - 1 & 0x3FF) == 0)
                ((NiRefObject*)&obj->handleRefObject)->DeleteThis();
            break;
        }
        case 0x54524C41u: {  // ALRT
            unsigned v = ReadU32((char*)mod);
            char* p = (type != 2) ? (char*)8 : (char*)&((BGSRefAlias*)this)->fillData[8];
            *(unsigned long long*)p = v;
            break;
        }
        case 0x544E4C41u:  // ALNT
            TESFile_ReadUInt32_46260(mod, (type != 7) ? (char*)4 : (char*)&((BGSRefAlias*)this)->fillData[4]);
            break;
        case 0x414E4C41u:  // ALNA
            type = 7;
            TESFile_ReadUInt32_46260(mod, &this->fillData);
            break;
        case 0x41434C41u:  // ALCA
            TESFile_ReadUInt32_46260(mod, (type != 4) ? (char*)8 : (char*)&((BGSRefAlias*)this)->fillData[8]);
            break;
        case 0x41454C41u:  // ALEA
            TESFile_ReadUInt32_46260(mod, (type != 5) ? (char*)8 : (char*)&((BGSRefAlias*)this)->fillData[8]);
            break;
        case 0x41464C41u:  // ALFA
            type = 2;
            TESFile_ReadUInt32_46260(mod, &this->fillData);
            break;
        case 0x4C434C41u:  // ALCL
            TESFile_ReadUInt32_46260(mod, (type != 4) ? (char*)0xC : (char*)&((BGSRefAlias*)this)->fillData[12]);
            break;
        case 0x4E444C41u: {  // NDLA
            unsigned v = ReadU32((char*)mod);
            unsigned long long val = v;
            if (v) {
                unsigned long long key = (unsigned long long)this;
                BSTScatterTable_Insert_a2380(g_BGSRefAlias_data_2, &key, &val, &dummy);
            }
            break;
        }
        case 0x49464C41u: {  // ALFI
            unsigned v = 0xFFFFFFFFu;
            mod->ReadData(&v, 4);
            if (*(char*)&mod->isBigEndian)
                v = _byteswap_ulong(v);
            if (v != 0xFFFFFFFFu) {
                unsigned long long key = (unsigned long long)this;
                BSTHashMap_Insert_92ab0(g_BGSLocAlias_Load_data, &key, &v);
            }
            break;
        }
        case 0x44464C41u: {  // ALFD
            char* dstp = (char*)&this->fillData;
            char* outp = (type != 3) ? (char*)4 : (char*)&((BGSRefAlias*)this)->fillData[4];
            TESFile_ReadUInt32_46260(mod, outp);
            if (this->GetSpecificRefFormID() == 0xFFFFFFFFu) {
                Struct_1403a0490_d* d = (Struct_1403a0490_d*)((type != 3) ? 0 : dstp);
                d->entryIndex = 0xFFFFFFFFu;
            } else {
                Struct_1403a0490_d* d = (Struct_1403a0490_d*)((type != 3) ? 0 : dstp);
                unsigned k = this->GetSpecificRefFormID();
                unsigned i = ::sub_1403a3000(this);
                BGSStoryEventManager* p = (BGSStoryEventManager*)BGSStoryEventManager_func();
                d->entryIndex = p->FindEntryIndex(i, k);
            }
            break;
        }
        case 0x44494C41u: {  // ALID
            char buf[0x104];
            mod->ReadData(buf, 0x104);
            char* str;
            BSFixedString_ctor_b0f90(&str, buf);
            BSFixedString_assign_b11e0((char**)&this->aliasName, &str);
            BSFixedString_Release((clib::BSFixedString*)&str);
            break;
        }
        case 0x45464C41u: {  // ALFE
            type = 3;
            char* dstp = (char*)&this->fillData;
            TESFile_ReadUInt32_46260(mod, dstp);
            char* d = (type != 3) ? 0 : dstp;
            unsigned i = ::sub_1403a3000(this);
            BGSStoryEventManager* p = (BGSStoryEventManager*)BGSStoryEventManager_func();
            *(unsigned*)d = p->GetEventIndex(i);
            break;
        }
        case 0x41445443u: {  // CTDA
            char* obj = (char*)this->conditions;
            if (!obj) {
                char* mem = (char*)MemoryManager_Allocate_0b9f0(8);
                obj = mem ? TESCondition_ctor(mem) : 0;
                *(char**)&this->conditions = obj;
            }
            TESCondition_Load(obj, mod);
            break;
        }
        default:
            break;
        }
    next:
        if (!mod->NextChunk())
            return 0;
        tag = mod->GetCurrentSubRecordType();
    }

    if (!type) {
        char** r = (char**)this->conditions;
        if (!r || !*r)
            type = 1;
    }
    return 1;
}

// sub_1403a13d0  name: BGSRefAlias::InitItem  // src: COMMONLIB (vtable slot 0x2: void InitItem(TESForm* a_form) override)
// After all plugins are loaded: turns the form numbers that this alias was loaded with into the forms themselves, for the way it is
// filled and for everything it lends to its reference (name, keywords, items, packages, spells, factions). What does not exist or is of
// the wrong kind is dropped.
// locals: src: GUESS (confidence: high) (named from their use)
void BGSRefAlias::InitItem(TESForm* quest /* src: GUESS (high) */) {
    SKD_FN(1403a13d0);
    enum { kFromAlias = 2,
           kCreated = 4,
           kFromExternal = 5,
           kUniqueActor = 6 };  // src: COMMONLIB (FILL_TYPE)
    CountUp(&g_TESDataHandler_CompileFiles_int);
    if (this->conditions) this->conditions->InitItem(quest);

    AliasFill* const fill = (AliasFill*)this->fillData;
    if (this->fillType == kFromAlias) {
        Resolve(fill->locationRefType, quest, BGSLocationRefType_TypeDescriptor);
    } else if (this->fillType == kCreated) {
        Resolve(fill->form, quest, TESBoundObject_TypeDescriptor);
        if (fill->form && (!fill->form->IsBoundObject() || fill->form->formType == FormType::kEnchantment)) fill->form = nullptr;
        const bool isPutIntoOther = fill->createdAt != -1 && fill->createdAt < 0;  // src: GUESS (medium) (made inside another alias, not at its place)
        if (isPutIntoOther && fill->form && !TESContainer_ContainerCanHoldType(fill->form->formType)) fill->form = nullptr;
    } else if (this->fillType == kUniqueActor) {
        const unsigned int kUnique = 0x20;  // src: COMMONLIB (ACTOR_BASE_DATA::Flag)
        Resolve(fill->form, quest, TESNPC_TypeDescriptor);
        if (fill->form && !(((TESNPC*)fill->form)->actorData.actorBaseFlags & kUnique)) fill->form = nullptr;
    } else if (this->fillType == kFromExternal) {
        Resolve(fill->form, quest, TESQuest_TypeDescriptor);
    }

    BGSRefAlias* key = this;
    BGSMessage* displayName = LentBy<BGSMessage>(this, g_BGSRefAlias_data_2);
    Resolve(displayName, quest, BGSMessage_TypeDescriptor);
    if (displayName) {
        char isNew;  // src: GUESS (medium)
        BSTScatterTable_Insert_a2380(g_BGSRefAlias_data_2, (unsigned long long*)&key, (unsigned long long*)&displayName, &isNew);
    } else {
        HashMap_Erase(g_BGSRefAlias_data, (unsigned long long*)&key);
    }

    BGSKeywordForm* const keywords = LentBy<BGSKeywordForm>(this, g_BGSRefAlias_Load_data_5);
    void* const items = LentBy<void>(this, g_BGSRefAlias_Load_data);  // a TESContainer
    BGSOverridePackCollection* const overridePackages = LentBy<BGSOverridePackCollection>(this, g_BGSRefAlias_Load_data_6);
    clib::BSTArray<SpellItem*>* const spells = LentBy<clib::BSTArray<SpellItem*>>(this, g_BGSRefAlias_Load_data_2);
    clib::BSTArray<TESFaction*>* const factions = LentBy<clib::BSTArray<TESFaction*>>(this, g_BGSRefAlias_Load_data_3);
    clib::BSTArray<TESPackage*>* const packages = LentBy<clib::BSTArray<TESPackage*>>(this, g_BGSRefAlias_Load_data_4);
    if (keywords) BGSKeywordForm_InitComponent(keywords, quest);
    if (items) TESContainer_InitItem(items, quest);
    if (overridePackages) {
        BGSOverridePackCollection_InitItem((unsigned*)overridePackages, quest);
        BGSOverridePackCollection_ValidateDataForQuest((char*)overridePackages, quest);
    }
    if (spells) KeepIf(*spells, [quest](SpellItem*& spell) { Resolve(spell, quest, SpellItem_TypeDescriptor); return spell != nullptr; });
    if (factions) KeepIf(*factions, [quest](TESFaction*& faction) { Resolve(faction, quest, TESFaction_TypeDescriptor); return faction != nullptr; });
    if (packages) KeepIf(*packages, [quest](TESPackage*& package) { return ResolvePackage(package, quest); });

    CountDown(&g_TESDataHandler_CompileFiles_int);
}

// sub_1403a2e60  name: BGSRefAlias::~BGSRefAlias  // src: COMMONLIB (vtable slot 0x0: ~BGSRefAlias() override)
// sub_1403a2e60: deleting-dtor style wrapper; runs body, frees 0x48-byte object if flag bit0 set, returns this.
BGSRefAlias* BGSRefAlias::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1403a2e60);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x48u);
    return this;
}

// sub_1406db560  name: BGSRefAlias::Find  // src: GUESS (confidence: medium) (bucket walk over 0x18-byte nodes keyed by u64)
// Hash-table lookup: returns the value mapped to key, or 0 if absent.
// body: MUDCRAB (skyrim_shared/forms/BGSRefAlias_6db560.cpp)
unsigned long long BGSRefAlias::Find() {
    SKD_FN(1406db560);
    unsigned long long result = 0;
    const void* key = this;
    unsigned int hash;  // src: GUESS (medium) hash of key from sub_140ce25f0
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key);
    Struct_1406db560_node* table = (Struct_1406db560_node*)g_BGSRefAlias_ptr_2;  // 24-byte nodes
    if (table) {
        Struct_1406db560_node* node = &table[hash & ((unsigned int)g_BGSRefAlias_int_2 - 1)];
        if (node->next) {
            bool found = false;
            do {
                if (node->key == (unsigned long long)key) {
                    result = node->unk08;
                    found = true;
                } else {
                    node = (Struct_1406db560_node*)node->next;
                }
            } while (!found && (void*)node != (void*)g_BGSRefAlias_pScatterEntry_2);
        }
    }
    return result;
}

// sub_1403a0210  name: BGSRefAlias::RemoveFromRef  // src: LE_MAP (?RemoveFromRef@BGSRefAlias@@QBEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long BGSRefAlias::RemoveFromRef(int* refHandle /* src: GUESS (medium) */) {
    SKD_FN(1403a0210);
    BGSBaseAlias* self = (BGSBaseAlias*)this;
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    unsigned int* tlsTagSlot = &tlsBlock->memContext;  // src: GUESS (medium)
    unsigned int savedTlsTag = *tlsTagSlot;  // src: GUESS (medium)  // save TLS tag, restored on exit
    *tlsTagSlot = 0x6F;
    long long extraPtr = 0;  // src: GUESS (low)
    TESObjectREFR* lookupOut = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)refHandle, (char**)&lookupOut);
    TESObjectREFR* ref = lookupOut;  // src: GUESS (medium)
    unsigned int hashA, hashB, hashC;  // src: GUESS (low)
    if (ref) {
        TESObjectREFR* actor = 0;  // src: GUESS (medium)
        if (ref->formType == FormType::kActorCharacter)
            actor = ref;
        if (actor) {
            Actor_EvaluatePackage((long long*)actor, 0, 0);
            BSCRC32_CRC_8Bytes(&hashA, (unsigned long long)self);
            if (g_BGSRefAlias_ptr_3) {
                Struct_1403a0210_node* node = &((Struct_1403a0210_node*)(*(void**)&g_BGSRefAlias_ptr_3))[(hashA & (g_BGSRefAlias_int_3 - 1))];  // src: GUESS (medium)
                if (node->next) {
                    while (*(long long*)node != (long long)self) {
                        node = (Struct_1403a0210_node*)*(char**)&node->next;
                        if ((void*)node == g_BGSRefAlias_pScatterEntry_3)
                            goto L13;
                    }
                    Struct_1403a0210_listA* listA = (Struct_1403a0210_listA*)node->mappedList;  // src: GUESS (low)
                    if (listA) {
                        for (unsigned int i = 0; i < listA->count; ++i)
                            ((void (*)(void* a, void* b, unsigned char c))Actor_SetFactionRank)(actor, ((void**)listA->entries)[i], 0xFF);
                    }
                }
            }
        L13:
            BSCRC32_CRC_8Bytes(&hashB, (unsigned long long)self);
            if (g_BGSRefAlias_ptr_2) {
                Struct_1403a0210_node* node = &((Struct_1403a0210_node*)(*(void**)&g_BGSRefAlias_ptr_2))[(hashB & (g_BGSRefAlias_int_2 - 1))];  // src: GUESS (medium)
                if (node->next) {
                    while (*(long long*)node != (long long)self) {
                        node = (Struct_1403a0210_node*)*(char**)&node->next;
                        if ((void*)node == g_BGSRefAlias_pScatterEntry_2)
                            goto L21;
                    }
                    Struct_1403a0210_listA* listB = (Struct_1403a0210_listA*)node->mappedList;  // src: GUESS (low)
                    if (listB) {
                        for (unsigned int j = 0; j < listB->count; ++j)
                            Actor_RemoveSpell(actor, ((void**)listB->entries)[j]);
                    }
                }
            }
        }
    L21:
        BSCRC32_CRC_8Bytes(&hashC, (unsigned long long)self);
        if (g_BGSRefAlias_ptr_6) {
            Struct_1403a0210_node* node = &((Struct_1403a0210_node*)(*(void**)&g_BGSRefAlias_ptr_6))[(hashC & ((*(unsigned int*)&g_BGSRefAlias_int_6) - 1))];  // src: GUESS (medium)
            if (node->next) {
                while (*(long long*)node != (long long)self) {
                    node = (Struct_1403a0210_node*)*(char**)&node->next;
                    if ((void*)node == (*(void**)&g_BGSRefAlias_ptr_5))
                        goto L27;
                }
                extraPtr = (long long)node->mappedList;
            }
        }
    L27:
        if ((self->flags & 0x20000) != 0 && extraPtr)
            ExtraDataList_ClearMatchingTextData(&ref->extraList, (void*)extraPtr, (unsigned long long)self->owningQuest);
        ref->RemoveQuestAlias(self);
    }
    if (ref && (_InterlockedDecrement((volatile long*)&ref->_refCount) & 0x3FF) == 0)
        static_cast<BSHandleRefObject&>(*ref).DeleteThis();
    s64 savedTagResult = savedTlsTag;  // src: GUESS (medium)
    *tlsTagSlot = savedTlsTag;
    return savedTagResult;  // src: GUESS (low)
}
