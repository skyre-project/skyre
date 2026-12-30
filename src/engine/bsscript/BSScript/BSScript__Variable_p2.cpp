// BSScript__Variable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Variable.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSScript__Variable.cpp.
#include "types/BSScript__Variable.h"
#include "mem_tag_scope_local_tls.h"
#include "global_names.h"  // global names

namespace {
// Struct_141491b00_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_141491b00_a0 {
    unsigned char _pad_0[0x8];
    unsigned long long payload;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 4 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}
extern "C" void BSScript_RefCountedRelease(void* payload);  // 1409c00e0
extern "C" void BSFixedString_Release(void* payload);  // 140eb1100
extern "C" void BSScript_Object_ReleaseHeld(void* payload);  // 140383b70
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct Variant {
    unsigned long long tag;  // low dword = type, bit 0 distinguishes pointer-tagged forms
    void* data;
};

static __forceinline unsigned KindOf(const Variant* v, unsigned t) {
    if (t < 0x10) return t;
    return (t - 0xb < 5 || (v->tag & 1)) ? 0xb : 1;
}
}
extern "C" void BSScript_Variable_Cleanup(unsigned long long* v);  // 141491a00: Variant::Destroy
extern "C" unsigned long long* BSScript_Variable_AsObjectReference(const unsigned long long* v);  // 141490780: object payload slot
extern "C" const void* BSScript_Variable_AsStringReference(const unsigned long long* v);  // 141490600: string payload
extern "C" void BSFixedString_ctor_b1040(void* dst, const void* src);  // 140eb1040: BSFixedString copy-ctor
extern "C" void BSScript_Object_IncRef(void* obj);  // 14148eeb0: Object::IncRef
extern "C" int BSScript_Object_DecRef(void* obj);  // 14148ef60: Object::DecRef -> new count
extern "C" void BSScript_Object_Dtor(void* obj);  // 14148e1a0: Object::Destroy
extern "C" void BSScript_Array_dtor(void* arr);  // 14149bce0: Array::Destroy
extern "C" extern __declspec(thread) int _Init_thread_epoch;
extern "C" void __cdecl _Init_thread_header(int* guard);
extern "C" void __cdecl _Init_thread_footer(int* guard);
extern "C" int atexit(void(__cdecl*)(void));
extern "C" void dtor_1417c03e0(void);
extern "C" extern void* DAT_1433d37a8;  // shared empty-array pointer (function-local static)
extern "C" extern int DAT_1433d37b0;  // its thread-safe-static guard
namespace {

static __forceinline bool IsArrayType(unsigned t) {
    return (t - 0xb <= 4) || (t > 0xf && (t & 1) != 0);
}
// Variant::GetType-style collapse: >=0x10 maps to array(0xb) or object(1).
static __forceinline unsigned KindOf_141491b00(const unsigned long long* v) {
    unsigned t = *v;
    if (t > 0xf)
        t = IsArrayType(*v) ? 0xb : 1;
    return t;
}

struct FixedStr {
    void* p;
    explicit FixedStr(const void* other /* src: GUESS (medium) */) { BSFixedString_ctor_b1040(this, other); }
    ~FixedStr() { BSFixedString_Release(this); }
};

struct ArrRef {
    int* p;
    explicit ArrRef(void* x /* src: GUESS (medium) */) : p((int*)x) {
        if (p) _InterlockedIncrement((volatile long*)p);
    }
    ~ArrRef() {
        if (p && _InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
            BSScript_Array_dtor(p);
            MMFree(p);
        }
    }
};

struct ObjRef {
    void* p;
    explicit ObjRef(void* x /* src: GUESS (medium) */) : p(x) {
        if (p) BSScript_Object_IncRef(p);
    }
    ~ObjRef() {
        if (p && BSScript_Object_DecRef(p) == 0) {
            BSScript_Object_Dtor(p);
            MMFree(p);
        }
    }
};

}

// sub_141491a00  name: BSScript::Variable::Cleanup  // src: LE_MAP (?Cleanup@Variable@BSScript@@AAEXXZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_141491a00 -- Variant::Clear(): release whatever the variant's payload (+8) owns, then null
// it.  Runs with the per-thread allocation tag (module TLS +0x768) set to 0x14 and restores
// it afterwards.  The type word at +0 selects the release:
//   * types 0xB..0xF, or any type >= 0x10 with bit 0 of the 8-byte tag set  -> array/handle
//     release (sub_1409c00e0)
//   * kind 2 (string)                                                       -> BSFixedString release
//   * kind 1 (object reference; also type >= 0x10 with bit 0 clear)         -> object release
void BSScript__Variable::Cleanup() {
    SKD_FN(141491a00);
    Variant* variant /* src: GUESS (high) */ = (Variant*)this;
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x14;
    unsigned typeWord = (unsigned)variant->tag;  // src: GUESS (high)
    if (typeWord - 0xb < 5 || (typeWord >= 0x10 && (variant->tag & 1))) {
        BSScript_RefCountedRelease(&variant->data);
    } else {
        unsigned kind = KindOf(variant, typeWord);  // src: GUESS (medium)
        if (kind == 2) {
            BSFixedString_Release(&variant->data);
        } else if (KindOf(variant, typeWord) == 1) {
            BSScript_Object_ReleaseHeld(&variant->data);
        }
    }
    variant->data = 0;
    core1_tlsAllocTag = savedTag;
}

// sub_141491b00  name: BSScript::Variable::Assign  // src: LE_MAP (?Assign@Variable@BSScript@@AAEXABV12@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_141491b00 -- BSScript::Variant::operator=(const Variant&) (a.k.a. destroy-then-copy).
// Variant = { u64 type; u64 payload }. `type` low dword: 0..0xa scalars/string(2)/object-ish,
// 0xb..0xf and every odd value >= 0x10 = array types, even >= 0x10 = object ref (kind 1).
// Under allocation tag 0x14: clear *dst (sub_141491a00 = Variant::Destroy), then deep-copy the
// payload by kind:
//   array  -> take a counted reference to the array storage (missing -> shared empty default, a
//             thread-safe function-local static), store it, drop the temporary (frees via
//             sub_14149bce0 + MemoryManager::Free if it was the last ref);
//   string -> BSFixedString copy through a temporary (sub_140eb1040 copy-ctor / sub_140eb1100 dtor);
//   object -> counted reference via sub_14148eeb0 / sub_14148ef60 (zero -> sub_14148e1a0 + free);
//   other  -> plain 8-byte copy.
// Finally the type word is copied.
void BSScript__Variable::Assign(unsigned long long* src /* src: GUESS (high) */) {
    SKD_FN(141491b00);
    unsigned long long* dst /* src: GUESS (high) */ = (unsigned long long*)this;
    TagScope scope(0x14);  // src: GUESS (low)
    BSScript_Variable_Cleanup(dst);

    unsigned typeWord = *src;  // src: GUESS (medium)
    if (IsArrayType(typeWord)) {
        if (_Init_thread_epoch < BSScript_Variable_Assign_guard) {
            _Init_thread_header(&BSScript_Variable_Assign_guard);
            if (BSScript_Variable_Assign_guard == -1) {
                BSScript_Variable_Assign_static_data = 0;
                atexit(dtor_1417c03e0);
                _Init_thread_footer(&BSScript_Variable_Assign_guard);
            }
        }
        void** slot = IsArrayType(*src) ? (void**)&((Struct_141491b00_a0*)src)->payload : &BSScript_Variable_Assign_static_data;  // src: GUESS (medium)
        ArrRef tmp(*slot);  // src: GUESS (medium)
        ((Struct_Arr_data_2*)dst)->unk08 = (unsigned long long)tmp.p;
        if (tmp.p) _InterlockedIncrement((volatile long*)tmp.p);
    } else if (KindOf_141491b00(src) == 2) {
        FixedStr tmp(BSScript_Variable_AsStringReference(src));  // src: GUESS (medium)
        BSFixedString_ctor_b1040(&((Struct_Arr_data_2*)dst)->unk08, &tmp);
    } else if (KindOf_141491b00(src) == 1) {
        ObjRef tmp(*(void**)BSScript_Variable_AsObjectReference(src));  // src: GUESS (medium)
        ((Struct_Arr_data_2*)dst)->unk08 = (unsigned long long)tmp.p;
        if (tmp.p) BSScript_Object_IncRef(tmp.p);
    } else {
        ((Struct_Arr_data_2*)dst)->unk08 = ((Struct_141491b00_a0*)src)->payload;
    }
    *dst = *src;
}
