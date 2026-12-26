// CombatBehaviorCheckUnreachableTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorCheckUnreachableTarget.h
#include "types/CombatBehaviorCheckUnreachableTarget.h"
#include "polymorphic_object.h"
#include "types/CombatController.h"
#include "types/NiRefObject.h"
#include "types/CombatPathT.h"
#include <intrin.h>
#include <stdint.h>
#include "types/CombatPath.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408bbb40_unk158_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408bbb40_unk158_c {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}

namespace {
// Struct_1408bbb40_unk158_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1408bbb40_unk158_b {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}

namespace {
// Struct_1408bbb40_arr_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408bbb40_arr_el {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_1408bbb40_x20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408bbb40_x20 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
}
namespace {
// Struct_1408bbb40_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bbb40_unk20 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_1408bbb40_unk20) == 0x20, "Struct_1408bbb40_unk20 layout");
}
namespace {
// Struct_1408bbb40_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bbb40_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408bbb40_unk158) == 0x28, "Struct_1408bbb40_unk158 layout");
}
namespace {
// Struct_1408bbb40_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bbb40_unk6A0 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408bbb40_unk6A0) == 0x160, "Struct_1408bbb40_unk6A0 layout");
}
namespace {
// Struct_1408bbb40_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bbb40_c {
    unsigned char _pad_0[0x158];
    Struct_1408bbb40_unk158* unk158;  // 158
};
static_assert(sizeof(Struct_1408bbb40_c) == 0x160, "Struct_1408bbb40_c layout");
}
namespace {
// Struct_1408bbb40_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bbb40_subObj {
    unsigned char _pad_0[0xBA];
    unsigned short unkBA;  // BA
    unsigned char _pad_BC[0x4];
};
static_assert(sizeof(Struct_1408bbb40_subObj) == 0xC0, "Struct_1408bbb40_subObj layout");
}
namespace {
// Struct_1408bbb40_tbl2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bbb40_tbl2 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_1408bbb40_tbl2) == 0x38, "Struct_1408bbb40_tbl2 layout");
}
namespace {
// Struct_1408bbb40_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bbb40_tls {
    unsigned char _pad_0[0x6A0];
    void* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_1408bbb40_tls) == 0x6A8, "Struct_1408bbb40_tls layout");
}
namespace {
}
namespace {
// Struct_1408bbb40_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bbb40_entry {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1408bbb40_entry) == 0x18, "Struct_1408bbb40_entry layout");
}
namespace {
// Struct_1408bbb40_sub20: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bbb40_sub20 {
    unsigned char _pad_0[0x28];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char _pad_30[0x98];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;                        // D0
    void* unkD8;                        // D8
};
static_assert(sizeof(Struct_1408bbb40_sub20) == 0xE0, "Struct_1408bbb40_sub20 layout");
}
extern "C" unsigned int _tls_index;
extern "C" float DAT_1420a1660;
extern "C" char DAT_1420b9ff0[];
extern "C" float DAT_14324430c;
extern "C" char* DAT_143254a80;
namespace {
struct Obj16 {
    void** vtbl;
    volatile long refCount;
    char pad0C[0x4C];
    float x;
    float y;
};

struct Obj17 {
    volatile long refCount;
    char pad04[0x8C];
    char* arr;
    char pad98[8];
    unsigned int count;
    char padA4[0x0C];
};

struct RefPair {
    char* p0;
    char* p1;
};

struct HandlePair {
    unsigned int h;
    unsigned int pad;
    char* ptr;
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" unsigned* TESObjectREFR_GetWorldLocation(char* self, unsigned* out);  // 1402f0b70
extern "C" unsigned int BSTHashMap_InsertOrUpdate_64360(char* a1, unsigned long long a2, unsigned int* a3);  // 140564360
extern "C" float Actor_GetBoundRadius(char* self);  // 140685900
extern "C" float Actor_GetHeight(void** self);  // 140685a30
extern "C" bool CombatUtils_IsWithinCylinder(char* a1, float* a2, float a3, float a4);  // 14086a3f0
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" volatile long** BSTSmartPointer_CombatPath_Set(volatile long** a1, volatile long* a2);  // 140887e20
extern "C" void CombatPath_Queue(void* self);  // 1408d8fd0
extern "C" bool CombatPathManager_GetPath_dcdd0(char* a1, unsigned long long a2, Obj16** a3, Obj17** a4);  // 1408dcdd0
extern "C" long long CombatPathUtilities_CreatePath_ecc80(char* a1, long long a2, float a3, int a4);  // 1408ecc80
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(__int64 aw1, unsigned long long size);  // 1415a743c
// 1415a743c
namespace {
struct EhGuard {
    ~EhGuard() {}
};

__forceinline void ReleaseActorRef(char* p) {
    if (p) {
        char* rcObj = p + 0x20;
        long old = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1);
        if (((old - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rcObj)->DeleteThis();
        }
    }
}
}

// sub_1408bbb40  name: CombatBehaviorCheckUnreachableTarget::Update  // src: LE_MAP (matched by hand, confidence: high: object order, vtable slot of the function that jumps to it; CombatBehaviorCheckUnreachableTarget::Update: slot 4, Update, of CombatBehaviorTreeNodeObjectBase<CombatBehaviorCheckUnreachableTarget> jumps to it)
// sub_1408bbb40: updates actor movement/detection path state using TLS actor context and ref-counted handles.
void CombatBehaviorCheckUnreachableTarget::Update() {
    SKD_FN(1408bbb40);
    EhGuard ehGuard;
    Struct_1408bbb40_tls* tls = (Struct_1408bbb40_tls*)((char**)__readgsqword(0x58))[_tls_index];
    Struct_1408bbb40_tls* tlsSave = tls;
    Struct_1408bbb40_c* ctx = (Struct_1408bbb40_c*)tls->unk6A0;
    Struct_1408bbb40_tbl2* table = (Struct_1408bbb40_tbl2*)((Struct_1408bbb40_unk20*)ctx->unk158->unk20)->unk18;

    unsigned int hash = 0;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)TargetUnreachableDistanceKey);

    float val = 0.0f;
    char* entries = (char*)table->unk28;
    if (entries) {
        unsigned int mask = table->unk0C - 1;
        Struct_1408bbb40_entry* entry = &((Struct_1408bbb40_entry*)entries)[(hash & mask)];
        if (entry->unk10 != nullptr) {
            char* sentinel = (char*)table->unk18;
            do {
                if ((char*)entry->unk00 == TargetUnreachableDistanceKey) {
                    unsigned int off = entry->unk08;
                    val = *(float*)((char*)table->unk30 + off);
                    goto found_val;
                }
                entry = (Struct_1408bbb40_entry*)entry->unk10;
            } while ((char*)entry != sentinel);
        }
    }
    val = 0.0f;

found_val:
    if (val <= 0.0f) {
        Struct_1408bbb40_c* c = (Struct_1408bbb40_c*)tls->unk6A0;
        CombatBehaviorThread_SetStatus((char*)c, (char*)1);
        CombatBehaviorThread_Ascend((char*)c);
        return;
    }

    CombatPath* cur = (CombatPath*)this->path;
    if (cur) {
        cur->Update();
        CombatPathT* cur2 = (CombatPathT*)this->path;
        unsigned int state = cur2->state;
        if (state - 4 > 1) {
            return;
        }

        Obj16* obj28 = nullptr;
        Obj17* obj20 = nullptr;

        if (state == 4) {
            if (CombatPathManager_GetPath_dcdd0(CombatPathManager_pInstance, (unsigned long long)cur2, &obj28, &obj20)) {
                Struct_1408bbb40_sub20* sub20 = (Struct_1408bbb40_sub20*)((Struct_1408bbb40_unk158_b*)(((Struct_1408bbb40_unk6A0*)tls->unk6A0)->unk158))->unk20;
                char* p12;
                unsigned int h1;
                if (sub20->unkC8 != 0) {
                    p12 = (char*)sub20->unkD0;
                    h1 = 0;
                } else {
                    h1 = sub20->unk28;
                    p12 = nullptr;
                }
                HandlePair hp1;
                hp1.h = h1;
                hp1.ptr = p12;
                RefPair rp1;
                rp1.p0 = nullptr;
                char* r15 = nullptr;
                if (h1 != 0) {
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp1.h, &rp1.p0);
                    r15 = rp1.p0;
                    p12 = r15;
                    rp1.p1 = r15;
                } else {
                    rp1.p1 = p12;
                }

                unsigned int count = obj20->count;
                if (count != 0) {
                    Obj16* b28 = obj28;
                    char* arr = obj20->arr;
                    float r = Actor_GetHeight((void**)p12);
                    if (CombatUtils_IsWithinCylinder((char*)&((Struct_1408bbb40_arr_el*)arr)[(count - 1)], &b28->x, r, val)) {
                        unsigned int count2 = obj20->count;
                        float* pt = count2 ? (float*)&((Struct_1408bbb40_arr_el*)obj20->arr)[(count2 - 1)] : nullptr;
                        float dy = obj28->y - pt[1];
                        float dx = obj28->x - pt[0];
                        float distSq = dx * dx + dy * dy;

                        Struct_1408bbb40_sub20* sub20_b = (Struct_1408bbb40_sub20*)((Struct_1408bbb40_unk158_b*)(((Struct_1408bbb40_unk6A0*)tls->unk6A0)->unk158))->unk20;
                        char* p20;
                        unsigned int h2;
                        if (sub20_b->unkC8 != 0) {
                            p20 = (char*)sub20_b->unkD8;
                            h2 = 0;
                        } else {
                            h2 = sub20_b->unk2C;
                            p20 = nullptr;
                        }
                        HandlePair hp2;
                        hp2.h = h2;
                        hp2.ptr = p20;
                        RefPair rp2;
                        rp2.p0 = nullptr;
                        char* rbx = nullptr;
                        if (h2 != 0) {
                            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp2.h, &rp2.p0);
                            rbx = rp2.p0;
                            p20 = rbx;
                            rp2.p1 = rbx;
                        } else {
                            rp2.p1 = p20;
                        }

                        float f1 = Actor_GetBoundRadius(p20);
                        float f2 = Actor_GetBoundRadius(p12);
                        float sum = f1 + f2;
                        float threshSq = sum * sum;

                        Struct_1408bbb40_tbl2* tbl2 = (Struct_1408bbb40_tbl2*)((Struct_1408bbb40_x20*)(((Struct_1408bbb40_unk158_c*)(((Struct_1408bbb40_unk6A0*)tls->unk6A0)->unk158))->unk20))->unk18;
                        if (distSq > threshSq) {
                            float d = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
                            BSTHashMap_InsertOrUpdate_64360((char*)tbl2, (unsigned long long)TargetUnreachableDistanceKey, (unsigned int*)&d);
                        } else {
                            unsigned int zero = 0;
                            BSTHashMap_InsertOrUpdate_64360((char*)tbl2, (unsigned long long)TargetUnreachableDistanceKey, &zero);
                            CombatBehaviorThread_Ascend((char*)tls->unk6A0);
                        }

                        if (rbx) {
                            ReleaseActorRef(rbx);
                            r15 = rp1.p0;
                        }
                    }
                }
                if (r15) {
                    ReleaseActorRef(r15);
                }
            }
        }

        NiRefObject* oldCur = (NiRefObject*)this->path;
        if (oldCur) {
            this->path = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&oldCur->_refCount, -1) == 1) {
                oldCur->DeleteThis();
            }
        }
        float t1 = fCombatUnreachableTargetCheckTime;
        this->waitTimer.startTime = AITimer_fTimer;
        this->waitTimer.targetTime = t1;

        if (obj20) {
            if (_InterlockedExchangeAdd(&obj20->refCount, -1) == 1) {
                BSPathingSolution_dtor((char*)obj20);
                operator_delete_sized((__int64)obj20, 0xB0);
            }
        }
        if (obj28) {
            if (_InterlockedExchangeAdd(&obj28->refCount, -1) == 1) {
                ((PolymorphicObject*)obj28)->DeletingDtor(1);  // retail mov rax,[rcx]; call [rax] (was one load too many)
            }
        }
    } else {
        if ((AITimer_fTimer - this->waitTimer.startTime) > this->waitTimer.targetTime) {
            Struct_1408bbb40_c* c1 = (Struct_1408bbb40_c*)tls->unk6A0;
            Struct_1408bbb40_sub20* sub20_c = (Struct_1408bbb40_sub20*)(c1->unk158)->unk20;
            char* p31;
            unsigned int h3;
            if (sub20_c->unkC8 != 0) {
                p31 = (char*)sub20_c->unkD0;
                h3 = 0;
            } else {
                h3 = sub20_c->unk28;
                p31 = nullptr;
            }
            HandlePair hp3;
            hp3.h = h3;
            hp3.ptr = p31;
            RefPair rp3;
            rp3.p0 = nullptr;
            char* rdi = nullptr;
            if (h3 != 0) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp3.h, &rp3.p0);
                rdi = rp3.p0;
                p31 = rdi;
                rp3.p1 = rdi;
                c1 = (Struct_1408bbb40_c*)tls->unk6A0;
            } else {
                rp3.p1 = p31;
            }

            Struct_1408bbb40_sub20* sub20_d = (Struct_1408bbb40_sub20*)(c1->unk158)->unk20;
            char* p35;
            unsigned int h4;
            if (sub20_d->unkC8 != 0) {
                p35 = (char*)sub20_d->unkD8;
                h4 = 0;
            } else {
                h4 = sub20_d->unk2C;
                p35 = nullptr;
            }
            HandlePair hp4;
            hp4.h = h4;
            hp4.ptr = p35;
            RefPair rp4;
            rp4.p0 = nullptr;
            char* r13 = nullptr;
            if (h4 != 0) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp4.h, &rp4.p0);
                r13 = rp4.p0;
                p35 = r13;
                rp4.p1 = r13;
                c1 = (Struct_1408bbb40_c*)tlsSave->unk6A0;
            } else {
                rp4.p1 = p35;
            }

            CombatController* sub20_e = (CombatController*)(c1->unk158)->unk20;
            unsigned int outBuf[16];
            unsigned int* pos = TESObjectREFR_GetWorldLocation(p35, outBuf);
            if (sub20_e->CheckMovement((Struct_1408c78c0*)pos, 0.0f)) {
                long long res = CombatPathUtilities_CreatePath_ecc80(p31, (long long)p35, val, 3);
                BSTSmartPointer_CombatPath_Set((volatile long**)this, (volatile long*)res);
                CombatPath* newCur = (CombatPath*)this->path;
                Struct_1408bbb40_subObj* subObj = (Struct_1408bbb40_subObj*)newCur->GetRequest();
                subObj->unkBA |= 1u;
                CombatPath_Queue(this->path);
                *(unsigned int*)&this->waitTimer.targetTime = 0;
            } else {
                float t1 = fCombatUnreachableTargetCheckTime;
                this->waitTimer.startTime = AITimer_fTimer;
                this->waitTimer.targetTime = t1;
            }

            if (r13) {
                ReleaseActorRef(r13);
                rdi = rp3.p0;
            }
            if (rdi) {
                ReleaseActorRef(rdi);
            }
        }
    }
}
