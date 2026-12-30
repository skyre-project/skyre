// name: GASObject::SetMember  // src: SCALEFORM_SDK (slot of a matched vtable 0.505, 10 matched callees agree; declared bool GASObject::SetMember(GASEnvironment *,GASString const &,GASValue const &,GASPropFlags const &))
// GFx Object::SetMember-style dispatch: looks the member name (a3) up in this object's own member table and then
// along the prototype chain; assigns directly when found, otherwise falls back to the virtual SetMember handler,
// special-casing the built-in property names held by the context (a2+0xf0) and refcounted value temporaries.
#include "types/GASObject.h"
#include "types/GRefCountBaseGC_323.h"
#include "types/GASStringNode.h"
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GASPropFlags.h"
#include "types/GASEnvironment.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_findRec_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_findRec_a1 {
    unsigned char _pad_0[0xF8];
    unsigned char unkF8;  // F8
};
}

namespace {
// Struct_findRec_key: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_findRec_key {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_recValid_table: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_recValid_table {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_140d13d30_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d13d30_table_el {
    unsigned char _pad_0[0x20];
    unsigned char valueType;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0xF];         // 21
};
}

namespace {
// Struct_140d13d30_table_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d13d30_table_el_b {
    unsigned char _pad_0[0x20];
    unsigned char memberValue[0x10];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140d13d30_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d13d30_tls {
    unsigned char _pad_0[0x2A08];
    int initEpoch;  // 2A08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d13d30_tls) == 0x2A0C, "Struct_140d13d30_tls layout");
}

namespace {
// Struct_140d13d30_v35: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d13d30_v35 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140d13d30_v35) == 0x10, "Struct_140d13d30_v35 layout");
}

namespace {
// Struct_140d13d30_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d13d30_obj {
    unsigned char _pad_0[0x30];
    char* prototype;                        // 30  src: GUESS (medium)
    unsigned char members[0x28];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasProperties;                // 60  src: GUESS (medium)
    unsigned char _pad_61[0x7];
};
static_assert(sizeof(Struct_140d13d30_obj) == 0x68, "Struct_140d13d30_obj layout");
}

namespace {
// Struct_140d13d30_v28: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d13d30_v28 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x8C];
    unsigned char objectInterface[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d13d30_v28) == 0xA0, "Struct_140d13d30_v28 layout");
}

namespace {
// Struct_140d13d30_ctxObj_unk280: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d13d30_ctxObj::unk280; class not known)
struct Struct_140d13d30_ctxObj_unk280 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140d13d30_ctxObj_unk280) == 0x10, "Struct_140d13d30_ctxObj_unk280 layout");
}

namespace {
// Struct_140d13d30_ctxObj_unk2A0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d13d30_ctxObj::unk2A0; class not known)
struct Struct_140d13d30_ctxObj_unk2A0 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140d13d30_ctxObj_unk2A0) == 0x10, "Struct_140d13d30_ctxObj_unk2A0 layout");
}

namespace {
// Struct_140d13d30_ctxObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d13d30_ctxObj {
    unsigned char _pad_0[0x280];
    Struct_140d13d30_ctxObj_unk280* protoName;  // 280  src: GUESS (medium)
    unsigned char _pad_288[0x18];
    Struct_140d13d30_ctxObj_unk2A0* resolveName;  // 2A0  src: GUESS (medium)
    unsigned char _pad_2A8[0x98];
    long long constructorName;  // 340  src: GUESS (low)
};
static_assert(sizeof(Struct_140d13d30_ctxObj) == 0x348, "Struct_140d13d30_ctxObj layout");
}

extern "C" long long GHashSetBase_GHashNode_GASString_GASMember_findIndex_NoCase(char* table, long long** key);  // 140d10c40
extern "C" long long GHashSetBase_GHashNode_GASString_GASMember_findIndex(char* table, long long* key);  // 140d10dc0
extern "C" void GASString_ResolveLowercase_Impl(void* name);  // 140d0aa20
extern "C" void GASValue_ctor_0b700(void* dst, void* src);  // 140d0b700
extern "C" void GASValue_SetPropertyValue(void* val, char* ctx, char* thisPtr, char* newVal);  // 140d0da30
extern "C" void* GASValue_ToFunction(char* val, void* tmp, char* ctx);  // 140d0df40
extern "C" void* GASValue_ToObject(char* val, char* ctx);  // 140d0e3b0
extern "C" char GASObject_InvokeWatchpoint(char* self, GASEnvironment* ctx, long long* name, char* val, char* out);  // 140d135f0
extern "C" void GASFunctionRefBase_Assign(char* dst, void* src);  // 140d16820
extern "C" void sub_140d2b1c0(char* ctx);
extern "C" void GASValue_dtor(void* val);  // 140d0be30
extern "C" void GASValue_assign(char* dst, char* src);  // 140d0be80
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* p);  // 140cf6c80
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void GASValue_Destroy_GASValue_On(void);  // 1417b1530
extern "C" int DAT_1432765c0;
extern "C" unsigned DAT_14369a278;
extern "C" char unk_1420cce68[];

namespace {
// {table, index} result of a member-table lookup.
struct Rec {
    char* table;
    long long idx;
};
// Value temporary produced by sub_140d0df40: two refcounted slots plus ownership flags.
struct Tmp {
    char* p;
    char* q;
    unsigned char flags;
};

__forceinline void findRec(Rec* out, char* ctx, char* table, long long* key) {
    if (((Struct_findRec_a1*)ctx)->unkF8 <= 6) {
        long long* vk = key;
        long long h = *key;
        if (!((Struct_findRec_key*)h)->unk08)
            GASString_ResolveLowercase_Impl((void*)h);
        long long r = GHashSetBase_GHashNode_GASString_GASMember_findIndex_NoCase(table, &vk);
        if (r < 0) {
            out->table = 0;
            out->idx = 0;
        } else {
            out->table = table;
            out->idx = r;
        }
    } else {
        long long r = GHashSetBase_GHashNode_GASString_GASMember_findIndex(table, key);
        if (r < 0) {
            out->table = 0;
            out->idx = 0;
        } else {
            out->table = table;
            out->idx = r;
        }
    }
}
__forceinline bool recValid(const Rec& r) {
    return r.table && *(char**)r.table && r.idx <= ((Struct_recValid_table*)(*(char**)r.table))->unk08;
}
__forceinline void releaseRef(char* p) {
    int rc = *(int*)(p + 0x10);
    if (rc & 0x3ffffff) {
        *(int*)(p + 0x10) = rc - 1;
        GRefCountBaseGC_323_ReleaseInternal(p);
    }
}
__forceinline void dropTmp(Tmp* t) {
    unsigned char fl = t->flags;
    if (!(fl & 2)) {
        char* p = t->p;
        if (p) {
            int rc = ((GRefCountBaseGC_323*)p)->RefCount;
            if (rc & 0x3ffffff) {
                ((GRefCountBaseGC_323*)p)->RefCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal(p);
                fl = t->flags;
            }
        }
    }
    t->p = 0;
    if (!(fl & 1)) {
        char* q = t->q;
        if (q) {
            int rc = ((GRefCountBaseGC_323*)q)->RefCount;
            if (rc & 0x3ffffff) {
                ((GRefCountBaseGC_323*)q)->RefCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal(q);
            }
        }
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d13d30(GASObject* owner /* src: GUESS (medium) */, GASEnvironment* environment /* src: GUESS (medium) */, GASString* a3, GASValue* newVal /* src: GUESS (medium) */, GASPropFlags* propFlags /* src: GUESS (medium) */) {
    // one-time static init guard (registers the member-table destructor)
    {
        Struct_140d13d30_tls* tls = (Struct_140d13d30_tls*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
        if (GASObject_SetMember_guard > tls->initEpoch) {
            crt_Init_thread_header(&GASObject_SetMember_guard);
            if (GASObject_SetMember_guard == -1) {
                crt_atexit(GASValue_Destroy_GASValue_On);
                crt_Init_thread_footer(&GASObject_SetMember_guard);
            }
        }
    }
    char flag63 = 0;
    Rec rec52;
    findRec(&rec52, (char*)environment, (char*)&owner->members, (long long*)a3);
    long long recIndex;
    if (!recValid(rec52)) {
        for (Struct_140d13d30_obj* obj = (Struct_140d13d30_obj*)*(char**)&owner->RefCount; obj; obj = (Struct_140d13d30_obj*)obj->prototype) {
            if (obj->hasProperties) {
                Rec rec54;
                findRec(&rec54, (char*)environment, (char*)&obj->members, (long long*)a3);
                if (recValid(rec54)) {
                    if (((Struct_140d13d30_table_el*)(*(char**)rec54.table))[rec54.idx].valueType == 9)
                        rec52 = rec54;
                    break;
                }
            }
        }
    }
    recIndex = rec52.idx;
    char* receiver = 0;
    char* valueSlot;
    if (!recValid(rec52)) {
        valueSlot = 0;
        flag63 = propFlags->Flags;
    } else {
        valueSlot = (char*)&((Struct_140d13d30_table_el_b*)(*(char**)rec52.table))[recIndex].memberValue[0];
        flag63 = valueSlot[1];
        if (*valueSlot == 9) {
            char heldCopy[88];
            GASValue_ctor_0b700(heldCopy, valueSlot);
            char* base = (char*)owner - 0x20;
            Struct_140d13d30_v28* charNode = (Struct_140d13d30_v28*)(*(char* (**)(char*))(*(char**)base + 0x38))(base);
            if (charNode) {
                receiver = (char*)&charNode->objectInterface;
                ++charNode->refCount;
            } else if ((char*)owner != (char*)0x20) {
                receiver = (char*)owner;
            }
            GASValue_SetPropertyValue(heldCopy, (char*)environment, receiver, (char*)newVal);
            if (charNode)
                GRefCountNTSImpl_Release(charNode);
            GASValue_dtor(heldCopy);
            return 1;
        }
        if (flag63 & 4)
            return 0;
    }

    // LABEL_49
    char* valueOut = (char*)newVal;
    alignas(8) unsigned char v61_ff[0x20];  // frame_fix: retail frame object resultVal (resultVal), class 20
    typedef char v61_ff_t[8];
    v61_ff_t& resultVal = *reinterpret_cast<v61_ff_t*>(v61_ff + 0x0);
    resultVal[0] = 0;
    if ((long long)owner->Members) {
        char ok = GASObject_InvokeWatchpoint((char*)owner - 0x20, environment, (long long*)a3, (char*)newVal, resultVal);
        if (ok)
            valueOut = resultVal;
    }
    char result;
    if (!valueSlot) {
        result = (*(char (**)(char*, char*, long long*, char*, char*))((*(char**)owner) + 0x50))((char*)owner, (char*)&environment->StringContext_pContext, (long long*)a3, valueOut, &flag63);
    } else {
        if ((char)newVal->T == 9)
            ((char*)owner)[0x40] = 1;
        GASStringNode* nameNode = a3->pNode;
        bool special = false;  // nameNode is the context's third special name
        int which = 0;  // 1 = first special, 2 = second special
        Struct_140d13d30_ctxObj* ctxObj = (Struct_140d13d30_ctxObj*)(*(int64_t*)&environment->StringContext_pContext);
        if (environment->StringContext_SWFVersion <= 6) {
            if (!nameNode->pLower) {
                GASString_ResolveLowercase_Impl(nameNode);
                nameNode = a3->pNode;
            }
            long long h = (long long)nameNode->pLower;
            if (ctxObj->protoName->unk08 == h)
                which = 1;
            else if (ctxObj->resolveName->unk08 == h)
                which = 2;
            else
                special = (long long)nameNode == ctxObj->constructorName;
        } else {
            if ((long long)nameNode == (long long)ctxObj->protoName)
                which = 1;
            else if ((long long)nameNode == (long long)ctxObj->resolveName)
                which = 2;
            else
                special = (long long)nameNode == ctxObj->constructorName;
        }
        if (which == 1) {
            if ((char)newVal->T != 10) {
                char* self = (*(char**)owner);
                void* r = GASValue_ToObject((char*)newVal, (char*)environment);
                (*(void (**)(char*, char*, void*))(self + 0x68))((char*)owner, (char*)&environment->StringContext_pContext, r);
                sub_140d2b1c0((char*)environment);
            }
            valueOut = unk_1420cce68;
        } else if (which == 2) {
            if ((char)newVal->T != 10) {
                Tmp t;
                void* r = GASValue_ToFunction((char*)newVal, &t, (char*)environment);
                GASFunctionRefBase_Assign((char*)&owner->objectInterfaceVtable, r);
                dropTmp(&t);
            }
            valueOut = unk_1420cce68;
        } else if (special) {
            sub_140d2b1c0((char*)environment);
        }
        GASValue_assign(valueSlot, valueOut);
        result = 1;
    }
    GASValue_dtor(resultVal);
    return result;
}
