// BSScript__Internal__CodeTasklet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__CodeTasklet.h
#include "types/BSScript__IFunction.h"
#include "polymorphic_object.h"
#include "types/BSScript__ErrorLogger.h"
#include "types/BSScript__Internal__CodeTasklet.h"
#include <stdint.h>
#include <math.h>
#include <string.h>
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/Struct_14149c330.h"
#include <windows.h>
#include "mem_ref_release_array_helpers.h"
#include "types/BSScript__Object.h"
#include "types/Struct_14149bce0.h"
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_1414d45c0_topFrame: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414d45c0_topFrame {
    unsigned char _pad_0[0x10];
    void* function;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d45c0_topFrame) == 0x18, "Struct_1414d45c0_topFrame layout");
}

namespace {
// Struct_1414d45c0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414d45c0_p {
    unsigned char _pad_0[0x14];
    unsigned char lock[0x4];  // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d45c0_p) == 0x18, "Struct_1414d45c0_p layout");
}

namespace {
// Struct_1414d58f0_topFrame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414d58f0_topFrame {
    unsigned char _pad_0[0x28];
    unsigned char selfVariable[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d58f0_topFrame) == 0x30, "Struct_1414d58f0_topFrame layout");
}

namespace {
// Struct_1414d5b60_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414d5b60_p {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d5b60_p) == 0x14, "Struct_1414d5b60_p layout");
}

namespace {
// Struct_1414d58f0_frameBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d58f0_frameBase {
    unsigned char _pad_0[0x28];
    unsigned int slotKind;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1414d58f0_frameBase) == 0x2C, "Struct_1414d58f0_frameBase layout");
}

namespace {
// Struct_1414d45c0_st_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1414d45c0_st::unk00; class not known)
struct Struct_1414d45c0_st_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414d45c0_st_unk00) == 0x18, "Struct_1414d45c0_st_unk00 layout");
}

namespace {
// Struct_1414d45c0_st: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d45c0_st {
    Struct_1414d45c0_st_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1414d45c0_st) == 0x8, "Struct_1414d45c0_st layout");
}

// Opaque_1414d45c0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d45c0_obj;

// Opaque_1414d4cc0_castV: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d4cc0_castV;

// Opaque_1414d4cc0_outPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d4cc0_outPtr;
struct BSStringPool__Entry;
struct BSScript__ErrorLogger;
namespace {
struct Variant {
    uint64_t type;
    uint64_t val;
};
}
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BSScript_Variable_Cleanup(void* variant);  // 141491a00
extern "C" void BSScript_ErrorLogger_PostError_99d90(BSScript__ErrorLogger* self, void* a, unsigned kind);  // 141499d90
extern "C" void BSScript_FormatError_9ab10(long long param_1, const char* param_2, unsigned param_3, char* param_4, unsigned param_5);  // 14149ab10
extern "C" unsigned long long BSScript_ByteCode_Argument_ReadBitStream(unsigned* param_1, long long* param_2, unsigned param_3, unsigned param_4);  // 1414a23a0
extern "C" unsigned long long BSScript_Internal_CodeTasklet_ConvertArgument(BSScript__Internal__CodeTasklet* self, unsigned* arg, unsigned long long jsonOut);  // 1414d54c0
namespace {

#pragma pack(push, 4)
struct Operand {
    unsigned int type;
    uint64_t data;

    __forceinline Operand() : type(0), data(0) {}
    __forceinline ~Operand() {
        if (type - 1 <= 1) {
            BSFixedString_Release((clib::BSFixedString*)&data);
        }
    }
};
#pragma pack(pop)

struct TypeInfo {
    uint64_t data;

    __forceinline TypeInfo(unsigned int t) : data(0) {
        *(unsigned int*)&data = t;
    }

    __forceinline bool IsObject() const {
        unsigned int t = data;
        if (t < 0x10) return false;
        if (t - 11 <= 4) return false;
        return (t & 1) == 0;
    }

    __forceinline bool IsObjectArray() const {
        unsigned int t = data;
        if (t < 0x10) return false;
        if (t - 11 <= 4) return true;
        return (t & 1) != 0;
    }

    __forceinline unsigned int GetRawType() const {
        if (IsObject()) return 1;
        if (IsObjectArray()) return 11;
        return data;
    }
};

struct Variable {
    Variant v;

    __forceinline Variable() {
        v.type = 0;
        *(unsigned int*)&v.type = 0;
        v.val = 0;
    }

    __forceinline Variable(float f) {
        TypeInfo ti(4);
        v.type = ti.data;
        v.val = *(unsigned int*)&f;
    }

    __forceinline ~Variable() {
        BSScript_Variable_Cleanup(&v);
    }

    __forceinline float GetFloat() const {
        const TypeInfo* ti = (const TypeInfo*)&v.type;
        if (ti->GetRawType() == 4) {
            return *(const float*)&v.val;
        }
        return 0.0f;
    }
};

}
namespace {

struct Variant_1414d0310;
struct OpcodeArg;

}
namespace {

#pragma pack(push, 4)
struct OpcodeArg_1414d0310 {
    unsigned int type;
    unsigned long long data;

    __forceinline OpcodeArg_1414d0310() : type(0), data(0) {}
    __forceinline ~OpcodeArg_1414d0310() {
        if (type - 1 <= 1) {
            BSFixedString_Release((clib::BSFixedString*)&data);
        }
    }
};
#pragma pack(pop)

struct TypeInfo_1414d0310 {
    unsigned long long data;

    __forceinline TypeInfo_1414d0310(unsigned long long d) : data(0) {
        *(unsigned int*)&data = d;
    }

    __forceinline unsigned int GetUnmangledRawType() const {
        unsigned int t = data;
        if (t < 0x10) {
            return t;
        }
        bool isArray = ((t - 11 <= 4) || ((t & 1) != 0));
        return isArray ? 11u : 1u;
    }
};

struct Variable_1414d0310 {
    TypeInfo_1414d0310 type;
    unsigned long long val;

    __forceinline Variable_1414d0310() : type(0), val(0) {}
    __forceinline Variable_1414d0310(int i) : type(3), val((unsigned int)i) {}
    __forceinline ~Variable_1414d0310() {
        BSScript_Variable_Cleanup(this);
    }

    __forceinline int GetInt() const {
        return type.GetUnmangledRawType() == 3 ? (int)val : 0;
    }
};

}
namespace {

#pragma pack(push, 4)
struct Operand_1414d05d0 {
    unsigned int kind;
    unsigned long long data;

    __forceinline Operand_1414d05d0() : kind(0), data(0) {}
    __forceinline ~Operand_1414d05d0() {
        if (kind - 1 <= 1) {
            BSFixedString_Release((clib::BSFixedString*)&data);
        }
    }
};
#pragma pack(pop)

struct TypeInfo_1414d05d0 {
    unsigned long long rawType;
    __forceinline TypeInfo_1414d05d0(unsigned long long t) : rawType(t) {}
};

struct Variable_1414d05d0 {
    unsigned long long type;
    unsigned long long data;

    __forceinline Variable_1414d05d0() {
        type = 0;
        *(unsigned int*)&type = 0;
        data = 0;
    }

    __forceinline ~Variable_1414d05d0() {
        BSScript_Variable_Cleanup(this);
    }

    __forceinline TypeInfo_1414d05d0 GetType() const {
        return TypeInfo_1414d05d0(type);
    }

    __forceinline unsigned int GetUnmangledType() const {
        unsigned int t = type;
        if (t < 0x10) {
            return t;
        }
        bool isObjArr = ((t - 11) <= 4) || ((t & 1) != 0);
        return isObjArr ? 11u : 1u;
    }

    __forceinline float GetFloat() const {
        if (GetUnmangledType() == 4) {
            return *(const float*)&data;
        }
        return 0.0f;
    }

    __forceinline void SetFloat(float v) {
        TypeInfo_1414d05d0 ti(0);
        *(unsigned int*)&ti.rawType = 4;
        type = ti.rawType;
        union {
            float f;
            unsigned int u;
        } conv;
        conv.f = v;
        data = conv.u;
    }
};

__forceinline bool IsFloatType(const Variable_1414d05d0& v) {
    TypeInfo_1414d05d0 ti(0);
    *(unsigned int*)&ti.rawType = 4;
    return ti.rawType == v.GetType().rawType;
}

}
namespace {
struct Variant_1414d08b0;
}
namespace {

struct Operand_1414d08b0 {
    unsigned int type;
    unsigned int pad;
    unsigned long long val;

    __forceinline Operand_1414d08b0() : type(0), val(0) {}
    __forceinline ~Operand_1414d08b0() {
        if (type - 1 <= 1) {
            BSFixedString_Release((clib::BSFixedString*)&pad);
        }
    }
};

struct TypeInfo_1414d08b0 {
    unsigned long long raw;
    __forceinline TypeInfo_1414d08b0(unsigned long long r) : raw(0) {
        *(unsigned int*)&raw = r;
    }
    __forceinline bool operator==(const TypeInfo_1414d08b0& other) const {
        return raw == other.raw;
    }
    __forceinline bool operator!=(const TypeInfo_1414d08b0& other) const {
        return raw != other.raw;
    }
};

struct Variant_1414d08b0 {
    unsigned long long type;
    unsigned long long data;

    __forceinline Variant_1414d08b0() : type(0) {
        *(unsigned int*)&type = 0;
        data = 0;
    }
    __forceinline Variant_1414d08b0(int v) {
        TypeInfo_1414d08b0 ti(3);
        type = ti.raw;
        data = (unsigned int)v;
    }
    __forceinline ~Variant_1414d08b0() {
        BSScript_Variable_Cleanup(this);
    }
    __forceinline TypeInfo_1414d08b0 GetType() const {
        return TypeInfo_1414d08b0(type);
    }
    __forceinline unsigned int GetRawType() const {
        unsigned int t = type;
        if (t >= 0x10) {
            bool isArr = false;
            if (t - 11 <= 4 || (t & 1) != 0) {
                isArr = true;
            }
            return isArr ? 11 : 1;
        }
        return t;
    }
    __forceinline int GetInt() const {
        if (GetRawType() == 3) {
            return data;
        }
        return 0;
    }
};

}
namespace {

#pragma pack(push, 4)
struct OpcodeArg_1414d0b70 {
    unsigned int type;
    unsigned long long data;

    __forceinline OpcodeArg_1414d0b70() : type(0), data(0) {}
    __forceinline ~OpcodeArg_1414d0b70() {
        if (type - 1 <= 1) {
            BSFixedString_Release((clib::BSFixedString*)&data);
        }
    }
};
#pragma pack(pop)

struct TypeInfo_1414d0b70 {
    unsigned long long data;

    __forceinline TypeInfo_1414d0b70(unsigned long long d) : data(0) {
        *(unsigned int*)&data = d;
    }

    __forceinline unsigned int GetUnmangledRawType() const {
        unsigned int t = data;
        if (t < 0x10) {
            return t;
        }
        bool isArray = ((t - 11 <= 4) || ((t & 1) != 0));
        return isArray ? 11u : 1u;
    }
};

struct Variable_1414d0b70 {
    TypeInfo_1414d0b70 type;
    unsigned long long val;

    __forceinline Variable_1414d0b70() : type(0), val(0) {}
    __forceinline Variable_1414d0b70(float f) : type(4), val(0) {
        val = *(unsigned int*)&f;
    }
    __forceinline ~Variable_1414d0b70() {
        BSScript_Variable_Cleanup(this);
    }

    __forceinline float GetFloat() const {
        return type.GetUnmangledRawType() == 4 ? *(const float*)&val : 0.0f;
    }
};

}
namespace {

struct Variant_1414d1120 {
    uint64_t type;
    uint64_t data;
};

}
// BSScript::Internal::CodeTasklet::SerializeArg
namespace {

#pragma pack(push, 4)
struct Operand_1414d1120 {
    unsigned type;
    uint64_t val;

    __forceinline Operand_1414d1120() : type(0), val(0) {}
    __forceinline ~Operand_1414d1120() {
        if (type - 1 <= 1) {
            BSFixedString_Release((clib::BSFixedString*)&val);
        }
    }
};
#pragma pack(pop)

struct Variable_1414d1120 {
    Variant_1414d1120 v;

    __forceinline Variable_1414d1120() {
        v.type = 0;
        *(uint32_t*)&v.type = 0;
        v.data = 0;
    }
    __forceinline explicit Variable_1414d1120(float f) {
        uint64_t t = 0;
        *(uint32_t*)&t = 4;
        v.type = t;
        union {
            float flt;
            uint32_t u32;
        } u;
        u.flt = f;
        v.data = u.u32;
    }
    __forceinline ~Variable_1414d1120() {
        BSScript_Variable_Cleanup(&v);
    }
    __forceinline bool IsRawFloat() const {
        uint64_t t = 0;
        *(uint32_t*)&t = 4;
        return t == v.type;
    }
    __forceinline uint32_t GetType() const {
        uint32_t t = v.type;
        if (t < 0x10)
            return t;
        bool isArr = (t - 11 <= 4) || ((t & 1) != 0);
        return isArr ? 11u : 1u;
    }
    __forceinline float GetFloat() const {
        if (GetType() == 4)
            return *(const float*)&v.data;
        return 0.0f;
    }
};

}
struct Variant_1414d16e0;
namespace {
struct Rel {
    void* p;
    ~Rel() { BSScript_Variable_Cleanup(p); }
};
}
namespace {

#pragma pack(push, 4)
struct OpcodeArg_1414d1a10 {
    unsigned int type;
    unsigned long long data;

    __forceinline OpcodeArg_1414d1a10() : type(0), data(0) {}
    __forceinline ~OpcodeArg_1414d1a10() {
        if (type - 1 <= 1) {
            BSFixedString_Release((clib::BSFixedString*)&data);
        }
    }
};
#pragma pack(pop)

struct TypeInfo_1414d1a10 {
    unsigned long long data;

    __forceinline TypeInfo_1414d1a10(unsigned long long d) : data(0) {
        *(unsigned int*)&data = d;
    }

    __forceinline unsigned int GetUnmangledRawType() const {
        unsigned int t = data;
        if (t < 0x10) {
            return t;
        }
        bool isArray = ((t - 11 <= 4) || ((t & 1) != 0));
        return isArray ? 11u : 1u;
    }
};

struct Variable_1414d1a10 {
    TypeInfo_1414d1a10 type;
    unsigned long long val;

    __forceinline Variable_1414d1a10() : type(0), val(0) {}
    __forceinline Variable_1414d1a10(float f) : type(4), val(0) {
        val = *(unsigned int*)&f;
    }
    __forceinline ~Variable_1414d1a10() {
        BSScript_Variable_Cleanup(this);
    }

    __forceinline float GetFloat() const {
        return type.GetUnmangledRawType() == 4 ? *(const float*)&val : 0.0f;
    }
};

}
namespace {
struct Variant_1414d23f0;
}
extern "C" unsigned BSScript_GetBaseTypeId(const unsigned* typeWord);  // 1414cb060
namespace {
#pragma pack(push, 4)
struct Operand_1414d23f0 {
    unsigned type;
    unsigned long long val;
    __forceinline Operand_1414d23f0() : type(0), val(0) {}
    __forceinline ~Operand_1414d23f0() {
        if (type - 1 <= 1) {
            BSFixedString_Release((clib::BSFixedString*)&val);
        }
    }
};
#pragma pack(pop)

struct Variant_1414d23f0 {
    unsigned long long type;
    unsigned long long val;
    __forceinline Variant_1414d23f0() {
        type = 0;
        *(unsigned*)&type = 0;
        val = 0;
    }
    __forceinline Variant_1414d23f0(bool b) {
        unsigned long long t = 0;
        *(unsigned*)&t = 5;
        type = t;
        val = b ? 1ULL : 0ULL;
    }
    __forceinline ~Variant_1414d23f0() {
        BSScript_Variable_Cleanup(this);
    }
    __forceinline bool IsArray() const {
        unsigned t = type;
        if (t - 11 <= 4) return true;
        if (t >= 16 && (t & 1) != 0) return true;
        return false;
    }
};
}
#pragma pack(push, 4)
namespace {

// decoded instruction operand: kind, then a (string) payload that is released for kinds 1 and 2
struct Operand_1414d29b0 {
    unsigned kind;
    void* str;
    __forceinline Operand_1414d29b0() : kind(0), str(0) {}
    __forceinline ~Operand_1414d29b0() {
        if (kind - 1 <= 1)
            BSFixedString_Release((clib::BSFixedString*)&str);
    }
};

}
#pragma pack(pop)
namespace {

struct Var {
    unsigned long long d0;
    unsigned long long d1;
    __forceinline Var() : d0(0), d1(0) {}
    __forceinline ~Var() { BSScript_Variable_Cleanup(this); }
};

}
struct Variant_1414d3140 {
    unsigned long long type;
    unsigned long long val;
};
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" void* BSScript_Variable_AsStringReference(void* variant);  // 141490600
extern "C" long long BSScript_Variable_FromString(unsigned int* state, void* const* src);  // 1414906d0
namespace {

#pragma pack(push, 4)
struct Operand_1414d3140 {
    unsigned int type;
    unsigned long long data;

    __forceinline Operand_1414d3140() : type(0), data(0) {}
    __forceinline ~Operand_1414d3140() {
        if (type - 1 <= 1) {
            BSFixedString_Release((clib::BSFixedString*)&data);
        }
    }
};
#pragma pack(pop)

struct ScopedVariant : Variant_1414d3140 {
    __forceinline ScopedVariant() {
        type = 0;
        *(unsigned int*)&type = 0;
        val = 0;
    }
    __forceinline ScopedVariant(unsigned int t, void* const* str) {
        Variant_1414d3140 tmp;
        tmp.type = 0;
        *(unsigned int*)&tmp.type = t;
        type = tmp.type;
        val = 0;
        BSScript_Variable_FromString((unsigned int*)this, str);
    }
    __forceinline ~ScopedVariant() {
        BSScript_Variable_Cleanup(this);
    }
};

struct ScrapBuffer {
    unsigned long long ptr;
    __forceinline ScrapBuffer(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuffer() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct FixedString {
    char* data;
    __forceinline FixedString(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedString() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

__forceinline bool HasType(const ScopedVariant& v, unsigned int t) {
    Variant_1414d3140 tmp;
    tmp.type = 0;
    *(unsigned int*)&tmp.type = t;
    return v.type == tmp.type;
}

}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* BSScript_Variable_FromArray(char* self, void** src);  // 141490a30
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" void BSScript_Array_dtor(Struct_14149bce0* self);
namespace {

#pragma pack(push, 4)
struct Operand_1414d3470 {
    unsigned int type;
    unsigned long long val;
    __forceinline Operand_1414d3470() : type(0), val(0) {}
    __forceinline ~Operand_1414d3470() {
        if (type - 1 <= 1) {
            BSFixedString_Release((clib::BSFixedString*)&val);
        }
    }
};
#pragma pack(pop)

struct TypeInfo_1414d3470 {
    unsigned long long data;
    __forceinline TypeInfo_1414d3470(unsigned int t) : data(0) {
        *(unsigned int*)&data = t;
    }
    __forceinline unsigned int GetUnmangledRawType() const {
        unsigned int t = data;
        if (t < 0x10) return t;
        bool isObjArr = (t - 0xB <= 4) || ((t & 1) != 0);
        return isObjArr ? 0xB : 1;
    }
    __forceinline bool IsArray() const {
        unsigned int t = data;
        if (t - 0xB <= 4) return true;
        if (t >= 0x10 && (t & 1) != 0) return true;
        return false;
    }
};

struct Variable_1414d3470 {
    TypeInfo_1414d3470 type;
    unsigned long long val;
    __forceinline Variable_1414d3470() : type(0), val(0) {}
    __forceinline Variable_1414d3470(TypeInfo_1414d3470 t) : type(t), val(0) {}
    __forceinline ~Variable_1414d3470() {
        BSScript_Variable_Cleanup(this);
    }
};

struct ArrayPtr {
    void* p;
    __forceinline ArrayPtr() : p(nullptr) {}
    __forceinline ~ArrayPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
                BSScript_Array_dtor((Struct_14149bce0*)p);
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                }
                MemoryManager_Instance_cbuffer.Deallocate(p, false);
            }
        }
    }
};

}
extern "C" long long* BSScript_Variable_AsArrayReference(unsigned int* key);  // 1414909a0
namespace {

#pragma pack(push, 4)
struct OpcodeArg_1414d3850 {
    unsigned int type;
    unsigned long long data;

    __forceinline OpcodeArg_1414d3850() : type(0), data(0) {}
    __forceinline ~OpcodeArg_1414d3850() {
        if (type - 1 <= 1) {
            BSFixedString_Release((clib::BSFixedString*)&data);
        }
    }
};
#pragma pack(pop)

struct TypeInfo_1414d3850 {
    unsigned long long data;

    __forceinline TypeInfo_1414d3850(unsigned long long d) : data(0) {
        *(unsigned int*)&data = d;
    }

    __forceinline unsigned int GetUnmangledRawType() const {
        unsigned int t = data;
        if (t < 0x10) {
            return t;
        }
        bool isArray = ((t - 11 <= 4) || ((t & 1) != 0));
        return isArray ? 11u : 1u;
    }
};

struct Variable_1414d3850 {
    TypeInfo_1414d3850 type;
    unsigned long long val;

    __forceinline Variable_1414d3850() : type(0), val(0) {}
    __forceinline Variable_1414d3850(int i) : type(3), val((unsigned int)i) {}
    __forceinline ~Variable_1414d3850() {
        BSScript_Variable_Cleanup(this);
    }
};

__forceinline bool isArrayType(unsigned t) {
    return (t - 0xB <= 4) || (t >= 0x10 && (t & 1));
}

// drop a reference on an array object; on the last one run its destructor and free it
__forceinline void releaseArray(long long* arr) {
    if (_InterlockedExchangeAdd((volatile long*)arr, -1) == 1) {
        BSScript_Array_dtor((Struct_14149bce0*)arr);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(arr, 0);
    }
}

}
struct BSScript__Internal__CodeTasklet;
struct Variant_1414d3df0;
namespace {
#pragma pack(push, 4)
struct Operand_1414d3df0 {
    unsigned type;
    char* str;
    __forceinline Operand_1414d3df0() : type(0), str(nullptr) {}
    __forceinline ~Operand_1414d3df0() {
        if (type - 1 <= 1) {
            BSFixedString_Release((clib::BSFixedString*)&str);
        }
    }
};
#pragma pack(pop)

struct TypeInfo_1414d3df0 {
    unsigned long long rawType;
    __forceinline TypeInfo_1414d3df0(unsigned t) : rawType(0) {
        *(unsigned*)&rawType = t;
    }
    __forceinline bool operator!=(const TypeInfo_1414d3df0& rhs) const {
        return rawType != rhs.rawType;
    }
};
}
struct Variant_1414d3df0 {
    unsigned long long type;
    unsigned long long data;

    __forceinline Variant_1414d3df0() : type(0) {
        *(unsigned*)&type = 0;
        data = 0;
    }
    __forceinline ~Variant_1414d3df0() {
        BSScript_Variable_Cleanup(this);
    }
    __forceinline unsigned GetRawType() const {
        unsigned eax = type;
        if (eax >= 0x10) {
            bool isArr = (eax - 11 <= 4) || ((eax & 1) != 0);
            eax = isArr ? 11u : 1u;
        }
        return eax;
    }
    __forceinline int GetInt() const {
        int res = 0;
        if (GetRawType() == 3) {
            res = data;
        }
        return res;
    }
};
extern "C" char str_141b2c300[];
extern "C" char str_141b2c3f8[];
extern "C" char str_141b2c430[];
extern "C" char str_141b2c460[];
extern "C" char str_141b2c498[];
extern "C" char str_141b2c4d0[];
extern "C" char DAT_1433d3ad0[];
extern "C" char DAT_1433d3ad8[];
extern "C" char BSScript_Internal_CodeTasklet_GetArrayElement(BSScript__Internal__CodeTasklet*, void*, int, void*);  // 1414d5b60
extern "C" void ReleaseRefCountedObject_cc9e0(void*);  // 1414cc9e0
extern "C" void** BSScript_Variable_AsObjectReference(void*);  // 141490780
extern "C" void BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSScript_ByteCode_Argument_GetLocalVarIndex(const unsigned* op, unsigned* out);  // 1414a2220
extern "C" void BSScript_ByteCode_Argument_GetMemberVarIndex(const unsigned* pair, unsigned* out);  // 1414a2240
extern "C" char BSScript_Variant_IsObjectRef(void*, void*);  // 1414d66d0
extern "C" bool BSScript_Variant_IsNoneOrNullObject(unsigned long long* variant);  // 1414d65f0
extern "C" void BSScript_ObjectTypeInfo_GetNameForVariable(void*, void*, int);  // 141492e00
extern "C" void BSRecursiveLock_Lock(void*, int);  // 1401b4d80
extern "C" void BSScript_Variable_SetToNone(void*);  // 141490410
extern "C" void BSRecursiveLock_Unlock_d6700(void*);  // 1414d6700
namespace {
struct Array {
    volatile long rc;
};
static __forceinline void ReleaseArray(Array* a) {
    if (_InterlockedExchangeAdd(&a->rc, -1) - 1 == 0) {
        BSScript_Array_dtor((Struct_14149bce0*)a);
        MMFree(a);
    }
}
struct ArrayPtr_1414d45c0 {
    Array* p;
    __forceinline ArrayPtr_1414d45c0() : p(0) {}
    __forceinline ArrayPtr_1414d45c0(Array* a) : p(a) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~ArrayPtr_1414d45c0() {
        if (p) ReleaseArray(p);
    }
};
struct RcObj {
    void** vptr;
    volatile long rc;
};
struct RcPtr {
    RcObj* p;
    __forceinline RcPtr(RcObj* o) : p(o) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~RcPtr() {
        if (_InterlockedExchangeAdd(&p->rc, -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
struct FixedStr {
    void* s;
    __forceinline FixedStr(void* c) { BSFixedString_ctor_b1040((void**)this, (void* const*)c); }
    __forceinline ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)this); }
};
static __forceinline unsigned RawType(unsigned long long t) {
    unsigned r = t;
    if (r >= 0x10) {
        bool arr = r - 0xb <= 4 || (r & 1);
        r = arr ? 0xb : 1;
    }
    return r;
}
static __forceinline bool IsObjectLike(unsigned long long* v) {
    unsigned t = *v;
    if (t - 0xb <= 4) return true;
    if (t >= 0x10 && (t & 1)) return true;
    return BSScript_GetBaseTypeId((const unsigned*)v) == 1;
}
}
struct Variant_1414d4c10;
namespace {
struct VarGuard {
    void* v[2];
    VarGuard() {
        v[0] = nullptr;
        v[1] = nullptr;
    }
    ~VarGuard() { BSScript_Variable_Cleanup(v); }
};
}
struct Variant_1414d4cc0;
extern "C" char DAT_141b2c3f8[];
extern "C" __declspec(dllimport) long strtol(const char*, char**, int);
extern "C" __declspec(dllimport) double strtod(const char*, char**);
extern "C" void BSScript_Variable_FromObject_908f0(unsigned long long* self, unsigned long long* src, unsigned long long* srcPtr);  // 1414908f0
extern "C" void BSScript_ObjectTypeInfo_dtor(void* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSScript_Variable_CastToString(void* self, char* buf, unsigned bufSize, char quoteStr, unsigned char nameOnly);  // 1414915c0
extern "C" bool BSScript_TypeAsString(void* a1, void* a2);  // 1414acfb0
extern "C" unsigned char BSScript_Internal_IsVariantTrue(void* v, void* mgr);  // 1414d65b0
extern "C" float BSScript_Internal_VMValue_GetFloat(void* v, void* mgr);  // 1414d6570
extern "C" int BSScript_Variant_GetInt(void* v, void* mgr);  // 1414d6530
extern "C" float DAT_141b5be28;
extern "C" long long BSScript_GetNoneVariable();  // 1409f1e30
extern "C" void* BSScript_ByteCode_Argument_GetVarName(unsigned* value, const char** out);  // 1414a2140
extern "C" void BSScript_ByteCode_Argument_GetStringLiteral(unsigned*, void*);  // 1414a2180
extern "C" void BSScript_Variable_GetInt(unsigned*, void*);  // 1414a21c0
extern "C" void BSScript_GetVariableFloat(unsigned*, void*);  // 1414a21e0
extern "C" void BSScript_ByteCode_Argument_GetBoolLiteral(unsigned*, void*);  // 1414a2200
extern "C" long long BSScript_Stack_GetStackFrameVariable(unsigned long long, void*, unsigned long long, unsigned);  // 14149e860
extern "C" unsigned long long sub_1414d64b0(void*, long long, unsigned long long);
namespace {
struct ArrRef {
    long long p;
    __forceinline ~ArrRef() {
        if (p && _InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
            BSScript_Array_dtor((Struct_14149bce0*)p);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)p, 0);
        }
    }
};
}
struct Variant_1414d5d40;

// sub_1414d0030  name: BSScript::Internal::CodeTasklet::HandleFAdd  // src: LE_MAP (?HandleFAdd@CodeTasklet@Internal@BSScript@@AAEXAAVBSBitReader@@@Z, matched by unique string "Cannot do float addition on non-floats")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414d0030: Papyrus VM float addition instruction handler
void BSScript__Internal__CodeTasklet::HandleFloatAdd(long long* stream /* src: GUESS (low) */) {
    SKD_FN(1414d0030);
    Operand destOperand;
    Operand firstOperand;
    Operand secondOperand;

    // All three operands are fetched before any type check; ok gates the whole op.
    bool ok = (unsigned char)BSScript_ByteCode_Argument_ReadBitStream(&destOperand.type, stream, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount) != 0;
    ok = (unsigned char)BSScript_ByteCode_Argument_ReadBitStream(&firstOperand.type, stream, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount) != 0 && ok;
    ok = (unsigned char)BSScript_ByteCode_Argument_ReadBitStream(&secondOperand.type, stream, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount) != 0 && ok;

    Variable var1;
    Variable var2;

    if (ok &&
        (unsigned char)this->SerializeArg(&firstOperand.type, (unsigned long long)&var1.v) &&
        (unsigned char)this->SerializeArg(&secondOperand.type, (unsigned long long)&var2.v)) {
        if (var1.v.type == TypeInfo(4).data && var2.v.type == TypeInfo(4).data) {
            float firstFloat = var1.GetFloat();
            float secondFloat = var2.GetFloat();
            Variable res(secondFloat + firstFloat);
            this->AssignVariable((int*)&destOperand.type, (unsigned long long*)&res.v, false, false, 0);
        } else {
            char buf[1024];
            BSScript_FormatError_9ab10((long long)this->stack, "Cannot do float addition on non-floats", 2, buf, 0x400u);
            ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(buf, 2u);
        }
    }
}

// sub_1414d0310  name: BSScript::Internal::CodeTasklet::HandleISubtract  // src: LE_MAP (?HandleISubtract@CodeTasklet@Internal@BSScript@@AAEXAAVBSBitReader@@@Z, matched by unique string "Cannot do integer subtraction on non-integers")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414d0310 — BSScript::Internal::VirtualMachine / CodeTasklet integer subtract (ISub) opcode handler
void BSScript__Internal__CodeTasklet::OpISubtract(long long* stream /* src: GUESS (medium) */) {
    SKD_FN(1414d0310);
    OpcodeArg_1414d0310 dst;  // src: GUESS (medium)
    OpcodeArg_1414d0310 src1;  // src: GUESS (medium)
    OpcodeArg_1414d0310 src2;  // src: GUESS (medium)

    // bit counts for the operand decoder: localVarBitCount, memberVarBitCount
    bool isDstRead = ((bool (*)(unsigned* param_1, long long* param_2, unsigned param_3, unsigned param_4))BSScript_ByteCode_Argument_ReadBitStream)(&dst.type, stream, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount);  // src: GUESS (medium)
    bool isFirstSrcRead = ((bool (*)(unsigned* param_1, long long* param_2, unsigned param_3, unsigned param_4))BSScript_ByteCode_Argument_ReadBitStream)(&src1.type, stream, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount) && isDstRead;  // src: GUESS (medium)
    bool isSecondSrcRead = ((bool (*)(unsigned* param_1, long long* param_2, unsigned param_3, unsigned param_4))BSScript_ByteCode_Argument_ReadBitStream)(&src2.type, stream, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount) && isFirstSrcRead;  // src: GUESS (medium)

    Variable_1414d0310 val1;  // src: GUESS (medium)
    Variable_1414d0310 val2;  // src: GUESS (medium)

    if (isSecondSrcRead &&
        ((bool (*)(BSScript__Internal__CodeTasklet* param_1, unsigned* param_2, void* param_3))BSScript_Internal_CodeTasklet_ConvertArgument)(this, &src1.type, &val1) &&
        ((bool (*)(BSScript__Internal__CodeTasklet* param_1, unsigned* param_2, void* param_3))BSScript_Internal_CodeTasklet_ConvertArgument)(this, &src2.type, &val2)) {
        if (TypeInfo_1414d0310(3).data == val1.type.data && TypeInfo_1414d0310(3).data == val2.type.data) {
            Variable_1414d0310 res(val1.GetInt() - val2.GetInt());  // src: GUESS (high)
            this->AssignVariable((int*)&dst.type, (unsigned long long*)&res, false, false, 0);
        } else {
            char serrorText[1024] /* name src: FO4_PDB */;  // name was: buf (GUESS medium)
            BSScript_FormatError_9ab10((long long)this->stack, "Cannot do integer subtraction on non-integers", 2, serrorText, 0x400);
            ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(serrorText, 2);
        }
    }
}

// sub_1414d05d0  name: BSScript::Internal::CodeTasklet::HandleFSubtract  // src: LE_MAP (?HandleFSubtract@CodeTasklet@Internal@BSScript@@AAEXAAVBSBitReader@@@Z, matched by unique string "Cannot do float subtraction on non-floats")
// locals: src: GUESS (confidence: medium) (named from their use)
// BSScript::Internal::CodeTasklet::opFSub (sub_1414d05d0)
void BSScript__Internal__CodeTasklet::opFSub(long long* argList /* src: GUESS (low) */) {
    SKD_FN(1414d05d0);
    // Bit-count fields at 0x3D/0x3E size the operand reads.
    Operand_1414d05d0 opDest;  // src: GUESS (medium)
    Operand_1414d05d0 opSrc1;  // src: GUESS (medium)
    Operand_1414d05d0 opSrc2;  // src: GUESS (medium)

    bool isDstRead = ((bool (*)(unsigned* param_1, long long* param_2, unsigned param_3, unsigned param_4))BSScript_ByteCode_Argument_ReadBitStream)(&opDest.kind, argList, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount);  // src: GUESS (medium)
    bool isFirstSrcRead = ((bool (*)(unsigned* param_1, long long* param_2, unsigned param_3, unsigned param_4))BSScript_ByteCode_Argument_ReadBitStream)(&opSrc1.kind, argList, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount) && isDstRead;  // src: GUESS (medium)
    bool isSecondSrcRead = ((bool (*)(unsigned* param_1, long long* param_2, unsigned param_3, unsigned param_4))BSScript_ByteCode_Argument_ReadBitStream)(&opSrc2.kind, argList, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount) && isFirstSrcRead;  // src: GUESS (medium)

    Variable_1414d05d0 val1;  // src: GUESS (medium)
    Variable_1414d05d0 val2;  // src: GUESS (medium)

    if (isSecondSrcRead &&
        ((bool (*)(BSScript__Internal__CodeTasklet* param_1, unsigned* param_2, unsigned long long param_3))BSScript_Internal_CodeTasklet_ConvertArgument)(this, &opSrc1.kind, (unsigned long long)&val1) &&
        ((bool (*)(BSScript__Internal__CodeTasklet* param_1, unsigned* param_2, unsigned long long param_3))BSScript_Internal_CodeTasklet_ConvertArgument)(this, &opSrc2.kind, (unsigned long long)&val2)) {
        if (IsFloatType(val1) && IsFloatType(val2)) {
            float diff = val1.GetFloat() - val2.GetFloat();  // src: GUESS (medium)
            Variable_1414d05d0 res;  // src: GUESS (medium)
            res.SetFloat(diff);
            this->AssignVariable((int*)&opDest.kind, (unsigned long long*)&res, false, false, 0);
        } else {
            char buf[1024];  // src: GUESS (medium)
            BSScript_FormatError_9ab10((long long)this->stack, "Cannot do float subtraction on non-floats", 2, buf, 0x400);
            ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(buf, 2);
        }
    }
}

// sub_1414d08b0  name: BSScript::Internal::CodeTasklet::HandleIMultiply  // src: LE_MAP (?HandleIMultiply@CodeTasklet@Internal@BSScript@@AAEXAAVBSBitReader@@@Z, matched by unique string "Cannot do integer multiplication on non-integers")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414d08b0: Papyrus VM integer multiplication instruction handler
void BSScript__Internal__CodeTasklet::OpIntegerMultiply(long long* frame /* src: GUESS (low) */) {
    SKD_FN(1414d08b0);
    Operand_1414d08b0 destOperand;  // src: GUESS (medium)
    Operand_1414d08b0 leftOperand;  // src: GUESS (medium)
    Operand_1414d08b0 rightOperand;  // src: GUESS (medium)

    // operand flags at +0x3D/+0x3E are passed through to the decoder
    bool ok /* src: GUESS (medium) */ = ((bool (*)(unsigned* param_1, long long* param_2, unsigned param_3, unsigned param_4))BSScript_ByteCode_Argument_ReadBitStream)(&destOperand.type, frame, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount);
    ok = ((bool (*)(unsigned* param_1, long long* param_2, unsigned param_3, unsigned param_4))BSScript_ByteCode_Argument_ReadBitStream)(&leftOperand.type, frame, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount) && ok;
    ok = ((bool (*)(unsigned* param_1, long long* param_2, unsigned param_3, unsigned param_4))BSScript_ByteCode_Argument_ReadBitStream)(&rightOperand.type, frame, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount) && ok;

    Variant_1414d08b0 lhsVar;  // src: GUESS (medium)
    Variant_1414d08b0 rhsVar;  // src: GUESS (medium)

    if (ok &&
        ((bool (*)(BSScript__Internal__CodeTasklet* param_1, unsigned* param_2, unsigned long long param_3))BSScript_Internal_CodeTasklet_ConvertArgument)(this, &leftOperand.type, (unsigned long long)&lhsVar) &&
        ((bool (*)(BSScript__Internal__CodeTasklet* param_1, unsigned* param_2, unsigned long long param_3))BSScript_Internal_CodeTasklet_ConvertArgument)(this, &rightOperand.type, (unsigned long long)&rhsVar)) {
        if (TypeInfo_1414d08b0(3) == lhsVar.GetType() && TypeInfo_1414d08b0(3) == rhsVar.GetType()) {
            Variant_1414d08b0 res(lhsVar.GetInt() * rhsVar.GetInt());  // src: GUESS (medium)
            this->AssignVariable((int*)&destOperand.type, (unsigned long long*)&res, false, false, 0);
        } else {
            // both operands must be integers; report the error to the VM log
            char serrorText[1024] /* name src: FO4_PDB */;
            BSScript_FormatError_9ab10((long long)this->stack, "Cannot do integer multiplication on non-integers", 2, serrorText, 0x400);
            ((BSScript__ErrorLogger*)*(char**)&this->errorLogger)->RecordError(serrorText, 2);
        }
    }
}

// sub_1414d0b70  name: BSScript::Internal::CodeTasklet::HandleFMultiply  // src: LE_MAP (?HandleFMultiply@CodeTasklet@Internal@BSScript@@AAEXAAVBSBitReader@@@Z, matched by unique string "Cannot do float multiplication on non-floats")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414d0b70 -- BSScript::Internal::VirtualMachine / CodeTasklet float multiply (FMul) opcode handler:
// decode dst, src1, src2 operands, resolve both sources and, when both are floats, store src1 * src2 in dst;
// otherwise report "Cannot do float multiplication on non-floats".
void BSScript__Internal__CodeTasklet::FMul(long long* stream /* src: GUESS (medium) */) {
    SKD_FN(1414d0b70);
    OpcodeArg_1414d0b70 dst;  // src: GUESS (medium) destination operand
    OpcodeArg_1414d0b70 src1;  // src: GUESS (medium) first source operand
    OpcodeArg_1414d0b70 src2;  // src: GUESS (medium) second source operand

    // bit counts at 0x3D/0x3E gate operand decoding
    bool isDstRead = ((bool (*)(unsigned* param_1, long long* param_2, unsigned param_3, unsigned param_4))BSScript_ByteCode_Argument_ReadBitStream)(&dst.type, stream, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount);  // src: GUESS (medium)
    bool isFirstSrcRead = ((bool (*)(unsigned* param_1, long long* param_2, unsigned param_3, unsigned param_4))BSScript_ByteCode_Argument_ReadBitStream)(&src1.type, stream, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount) && isDstRead;  // src: GUESS (medium)
    bool isSecondSrcRead = ((bool (*)(unsigned* param_1, long long* param_2, unsigned param_3, unsigned param_4))BSScript_ByteCode_Argument_ReadBitStream)(&src2.type, stream, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount) && isFirstSrcRead;  // src: GUESS (medium)

    Variable_1414d0b70 val1;  // src: GUESS (medium) resolved first source
    Variable_1414d0b70 val2;  // src: GUESS (medium) resolved second source

    if (isSecondSrcRead &&
        ((bool (*)(BSScript__Internal__CodeTasklet* param_1, unsigned* param_2, void* param_3))BSScript_Internal_CodeTasklet_ConvertArgument)(this, &src1.type, &val1) &&
        ((bool (*)(BSScript__Internal__CodeTasklet* param_1, unsigned* param_2, void* param_3))BSScript_Internal_CodeTasklet_ConvertArgument)(this, &src2.type, &val2)) {
        if (TypeInfo_1414d0b70(4).data == val1.type.data && TypeInfo_1414d0b70(4).data == val2.type.data) {
            Variable_1414d0b70 res(val2.GetFloat() * val1.GetFloat());  // src: GUESS (high) product of both floats
            this->AssignVariable((int*)&dst.type, (unsigned long long*)&res, false, false, 0);
        } else {
            char buf[1024];  // src: GUESS (high) error message buffer
            BSScript_FormatError_9ab10((long long)this->stack, "Cannot do float multiplication on non-floats", 2, buf, 0x400);
            ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(buf, 2);
        }
    }
}

// sub_1414d1120  name: BSScript::Internal::CodeTasklet::HandleFDivide  // src: LE_MAP (?HandleFDivide@CodeTasklet@Internal@BSScript@@AAEXAAVBSBitReader@@@Z, matched by unique string "Cannot do float division on non-floats")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414d1120: Papyrus VM FDiv opcode handler
void BSScript__Internal__CodeTasklet::OpFDiv(long long* stream /* src: GUESS (medium) */) {
    SKD_FN(1414d1120);
    Operand_1414d1120 dst;  // src: GUESS (medium)
    Operand_1414d1120 src1;  // src: GUESS (medium)
    Operand_1414d1120 src2;  // src: GUESS (medium)

    bool isDstRead = (uint8_t)BSScript_ByteCode_Argument_ReadBitStream(&dst.type, stream, *(uint8_t*)&this->localVarBitCount, *(uint8_t*)&this->memberVarBitCount) != 0;  // src: GUESS (medium)
    bool isFirstSrcRead = (uint8_t)BSScript_ByteCode_Argument_ReadBitStream(&src1.type, stream, *(uint8_t*)&this->localVarBitCount, *(uint8_t*)&this->memberVarBitCount) && isDstRead;  // src: GUESS (medium)
    bool isSecondSrcRead = (uint8_t)BSScript_ByteCode_Argument_ReadBitStream(&src2.type, stream, *(uint8_t*)&this->localVarBitCount, *(uint8_t*)&this->memberVarBitCount) && isFirstSrcRead;  // src: GUESS (medium)

    Variable_1414d1120 val1;  // src: GUESS (medium)
    Variable_1414d1120 val2;  // src: GUESS (medium)

    if (isSecondSrcRead && (uint8_t)this->SerializeArg(&src1.type, (unsigned long long)&val1.v) &&
        (uint8_t)this->SerializeArg(&src2.type, (unsigned long long)&val2.v)) {
        const char* errMsg;  // src: GUESS (medium)
        if (val1.IsRawFloat() && val2.IsRawFloat()) {
            float dividend = val1.GetFloat();  // src: GUESS (medium)
            float divisor = val2.GetFloat();  // src: GUESS (medium)
            if (fabsf(divisor) >= 0.0001f) {
                Variable_1414d1120 res(dividend / divisor);  // src: GUESS (medium)
                this->AssignVariable((int*)&dst.type, (unsigned long long*)&res.v, false, false, 0);
                return;
            }
            errMsg = "Cannot divide by zero";
        } else {
            errMsg = "Cannot do float division on non-floats";
        }
        char buf[1024];  // src: GUESS (medium)
        BSScript_FormatError_9ab10((long long)this->stack, (char*)errMsg, 2, buf, 0x400);
        ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(buf, 2);
    }
}

// sub_1414d16e0  name: BSScript::Internal::CodeTasklet::HandleNot  // src: FO4_PDB (BSScript::Internal::CodeTasklet::HandleNot, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
// sub_1414d16e0: conditional two-operand update with scoped Variant release (EH -2 frame, /EHs)
void BSScript__Internal__CodeTasklet::ExecuteAssignOp(long long* ctx /* src: GUESS (low) */) {
    SKD_FN(1414d16e0);
    unsigned resultA[4];  // src: GUESS (medium) op result, first operand
    unsigned resultB[4];  // src: GUESS (medium) op result, second operand
    void* scopeSlot[2];  // src: GUESS (medium) released by Rel on scope exit
    void* argPair[2];  // src: GUESS (medium) (type, value) pair passed to sub_1414d45c0
    resultA[0] = 0;
    *(unsigned long long*)&resultA[1] = 0;
    resultB[0] = 0;
    *(unsigned long long*)&resultB[1] = 0;
    bool okA = (unsigned char)BSScript_ByteCode_Argument_ReadBitStream(resultA, ctx, (unsigned char)((char*)this)[0x3d], (unsigned char)((char*)this)[0x3e]) != 0;  // src: GUESS (medium)
    bool okBoth = ((unsigned char)BSScript_ByteCode_Argument_ReadBitStream(resultB, ctx, (unsigned char)((char*)this)[0x3d], (unsigned char)((char*)this)[0x3e]) != 0) && okA;  // src: GUESS (medium)
    scopeSlot[0] = 0;
    scopeSlot[1] = 0;
    {
        Rel g12{(void*)scopeSlot};  // src: GUESS (low) scope guard releasing scopeSlot
        if (okBoth && (unsigned char)this->SerializeArg(resultB, (unsigned long long)scopeSlot)) {
            char flag = this->VariantToBool((unsigned*)scopeSlot);  // src: GUESS (low)
            argPair[0] = (void*)(unsigned long long)5;
            argPair[1] = (void*)(unsigned long long)(flag == 0);
            Rel g13{(void*)argPair};  // src: GUESS (low) scope guard releasing argPair
            this->AssignVariable((int*)resultA, (unsigned long long*)argPair, false, false, 0);
        }
    }
    if ((unsigned)(resultB[0] - 1) <= 1)
        BSFixedString_Release((clib::BSFixedString*)&resultB[1]);  // retail 0x1414d17e9: rcx = string member of resultB
    if ((unsigned)(resultA[0] - 1) <= 1)
        BSFixedString_Release((clib::BSFixedString*)&resultA[1]);  // retail 0x1414d17fd: rcx = string member of resultA
}

// sub_1414d1a10  name: BSScript::Internal::CodeTasklet::HandleFNegate  // src: LE_MAP (?HandleFNegate@CodeTasklet@Internal@BSScript@@AAEXAAVBSBitReader@@@Z, matched by unique string "Cannot do float negation on a non-float")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414d1a10 -- BSScript::Internal::VirtualMachine / CodeTasklet float negate (FNeg) opcode handler:
// decode dst, src operands, resolve the source and, when it is a float, store -src in dst; otherwise report
// "Cannot do float negation on a non-float".
void BSScript__Internal__CodeTasklet::HandleFNeg(long long* stream /* src: GUESS (high) */) {
    SKD_FN(1414d1a10);
    OpcodeArg_1414d1a10 dst;  // src: GUESS (medium)
    OpcodeArg_1414d1a10 src;  // src: GUESS (medium)

    // Bit-width settings for the operand decoder: localVarBitCount and memberVarBitCount.
    bool isDstRead = ((bool (*)(unsigned* param_1, long long* param_2, unsigned param_3, unsigned param_4))BSScript_ByteCode_Argument_ReadBitStream)(&dst.type, stream, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount);
    bool isSrcRead = ((bool (*)(unsigned* param_1, long long* param_2, unsigned param_3, unsigned param_4))BSScript_ByteCode_Argument_ReadBitStream)(&src.type, stream, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount) && isDstRead;

    Variable_1414d1a10 val;  // src: GUESS (medium)

    if (isSrcRead && ((bool (*)(BSScript__Internal__CodeTasklet* param_1, unsigned* param_2, void* param_3))BSScript_Internal_CodeTasklet_ConvertArgument)(this, &src.type, &val)) {
        if (TypeInfo_1414d1a10(4).data == val.type.data) {
            // Float operand: store the negated value into dst.
            Variable_1414d1a10 res(-val.GetFloat());  // src: GUESS (medium)
            this->AssignVariable((int*)&dst.type, (unsigned long long*)&res, false, false, 0);
        } else {
            char serrorText[1024] /* name src: FO4_PDB */;  // name was: buf (GUESS medium)
            BSScript_FormatError_9ab10((long long)this->stack, "Cannot do float negation on a non-float", 2, serrorText, 0x400);
            ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(serrorText, 2);
        }
    }
}

// sub_1414d23f0  name: BSScript::Internal::CodeTasklet::HandleCompareLTE  // src: LE_MAP (order: between 1414d1e60 and 1414d2c90, callees or strings agree)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414d23f0: Papyrus VM CmpLe instruction handler
void BSScript__Internal__CodeTasklet::CmpLE(long long* stream /* src: GUESS (low) (bitstream cursor passed to the token decoder) */) {
    SKD_FN(1414d23f0);
    Operand_1414d23f0 destOperand;  // src: GUESS (medium) (operand slot, written by sub_1414a23a0)
    Operand_1414d23f0 leftOperand;  // src: GUESS (medium) (operand slot, second source)
    Operand_1414d23f0 rightOperand;  // src: GUESS (medium) (operand slot, third source)

    // localVarBitCount / memberVarBitCount widths drive the token decoder
    bool ok = (unsigned char)BSScript_ByteCode_Argument_ReadBitStream(&destOperand.type, stream, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount) != 0;
    ok = (unsigned char)BSScript_ByteCode_Argument_ReadBitStream(&leftOperand.type, stream, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount) != 0 && ok;
    ok = (unsigned char)BSScript_ByteCode_Argument_ReadBitStream(&rightOperand.type, stream, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount) != 0 && ok;

    Variant_1414d23f0 lhs;  // src: GUESS (medium) (resolved value of leftOperand, left side of compare)
    Variant_1414d23f0 rhs;  // src: GUESS (medium) (resolved value of rightOperand, right side of compare)

    if (ok && (unsigned char)this->SerializeArg(&leftOperand.type, (unsigned long long)&lhs) && (unsigned char)this->SerializeArg(&rightOperand.type, (unsigned long long)&rhs)) {
        const char* err = nullptr;  // src: GUESS (medium) (error message for invalid compare)
        if (rhs.type == lhs.type) {
            if (lhs.IsArray()) {
                err = "Arrays cannot be less than another";
            } else {
                unsigned k = BSScript_GetBaseTypeId((const unsigned*)&lhs);  // src: GUESS (low) (type kind of lhs)
                if (k == 5) {
                    err = "Boolean values cannot be less than another";
                } else if (k == 1) {
                    err = "Object values cannot be less than another";
                } else {
                    int cmp = this->CompareVariants((unsigned*)&lhs, (unsigned*)&rhs);  // src: GUESS (medium) (three-way compare result)
                    Variant_1414d23f0 tmp(cmp <= 0);  // src: GUESS (medium) (boolean result of lhs <= rhs)
                    this->AssignVariable((int*)&destOperand.type, (unsigned long long*)&tmp, false, false, 0);
                    return;
                }
            }
        } else {
            if (!lhs.type || !rhs.type) {
                Variant_1414d23f0 tmp(false);  // src: GUESS (medium) (result is false when either side is empty)
                this->AssignVariable((int*)&destOperand.type, (unsigned long long*)&tmp, false, false, 0);
                return;
            }
            err = "Cannot compare non-identical types";
        }

        char buf[1024];  // src: GUESS (medium) (message buffer passed to the logger)
        BSScript_FormatError_9ab10((long long)this->stack, err, 2, buf, 0x400);
        ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(buf, 2);
    }
}

// sub_1414d29b0  name: BSScript::Internal::CodeTasklet::HandleCompareGTE  // src: LE_MAP (order: between 1414d1e60 and 1414d2c90, callees or strings agree)
// BSScript CodeTasklet comparison op "greater than": decodes the three operands of the instruction (dest + two sources),
// then compares the two source values (greater-than family sibling): unequal types -> false when either is None, otherwise the error
// "Cannot compare non-identical types"; equal types -> arrays / booleans / objects cannot be ordered (script error
// reported through the VM handlers at +0x10 / +0x20), otherwise sub_1414d5f10(a1, &lhs, &rhs) < 0 is stored to dest.
void BSScript__Internal__CodeTasklet::OpGreaterThan_1414d29b0(void* insn /* src: GUESS (medium) */) {
    SKD_FN(1414d29b0);
    Operand_1414d29b0 dest;  // src: GUESS (medium)
    Operand_1414d29b0 lhsOp;  // src: GUESS (medium)
    Operand_1414d29b0 rhsOp;  // src: GUESS (medium)
    bool decodedDest = ((unsigned long long (*)(void* out, void* insn, unsigned long long b1, unsigned long long b2))BSScript_ByteCode_Argument_ReadBitStream)(&dest, insn, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount) & 0xff;  // src: GUESS (low)
    bool decodedLhs = (((unsigned long long (*)(void* out, void* insn, unsigned long long b1, unsigned long long b2))BSScript_ByteCode_Argument_ReadBitStream)(&lhsOp, insn, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount) & 0xff) && decodedDest;  // src: GUESS (low)
    bool decodedRhs = (((unsigned long long (*)(void* out, void* insn, unsigned long long b1, unsigned long long b2))BSScript_ByteCode_Argument_ReadBitStream)(&rhsOp, insn, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount) & 0xff) && decodedLhs;  // src: GUESS (low)
    Var lhs;  // src: GUESS (medium)
    Var rhs;  // src: GUESS (medium)
    if (decodedRhs && (this->SerializeArg((unsigned*)&lhsOp, (unsigned long long)&lhs) & 0xff) && (this->SerializeArg((unsigned*)&rhsOp, (unsigned long long)&rhs) & 0xff)) {
        const char* msg;  // src: GUESS (medium)
        if (rhs.d0 == lhs.d0) {
            unsigned typeId = lhs.d0;  // src: GUESS (medium)
            if (typeId - 0xB <= 4 || (typeId >= 0x10 && (typeId & 1) != 0)) {
                msg = "Arrays cannot be greater than another";
            } else {
                int kind = BSScript_GetBaseTypeId((const unsigned*)&lhs);  // src: GUESS (medium)
                if (kind == 5) {
                    msg = "Boolean values cannot be greater than another";
                } else if (kind != 1) {
                    int cmp = this->CompareVariants((unsigned*)&lhs, (unsigned*)&rhs);  // src: GUESS (medium)
                    Var result;  // src: GUESS (medium)
                    result.d0 = 5;
                    result.d1 = cmp >= 0;
                    this->AssignVariable((int*)&dest, (unsigned long long*)&result, false, false, 0);
                    return;
                } else {
                    msg = "Object values cannot be greater than another";
                }
            }
        } else {
            if (!lhs.d0 || !rhs.d0) {
                Var result;  // src: GUESS (medium)
                result.d0 = 5;
                result.d1 = 0;
                this->AssignVariable((int*)&dest, (unsigned long long*)&result, false, false, 0);
                return;
            }
            msg = "Cannot compare non-identical types";
        }
        char msgBuf[1024];  // src: GUESS (medium)
        ((void (*)(long long a1, const char* a2, int a3, char* a4, unsigned BufferCount))BSScript_FormatError_9ab10)((long long)this->stack, msg, 2, msgBuf, 0x400);
        ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(msgBuf, 2);
    }
}

// sub_1414d3140  name: BSScript::Internal::CodeTasklet::HandleStrCat  // src: LE_MAP (?HandleStrCat@CodeTasklet@Internal@BSScript@@AAEXAAVBSBitReader@@@Z, matched by unique string "Cannot concatenate non-strings")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414d3140: Papyrus VM string concatenation opcode handler
void BSScript__Internal__CodeTasklet::OpcodeStrCat(long long* opArgs /* src: GUESS (low) */) {
    SKD_FN(1414d3140);
    Operand_1414d3140 opDst;  // src: GUESS (medium)
    Operand_1414d3140 opSrc1;  // src: GUESS (medium)
    Operand_1414d3140 opSrc2;  // src: GUESS (medium)

    bool isDstRead = (unsigned char)BSScript_ByteCode_Argument_ReadBitStream(&opDst.type, opArgs, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount) != 0;
    bool isFirstSrcRead = (unsigned char)BSScript_ByteCode_Argument_ReadBitStream(&opSrc1.type, opArgs, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount) != 0 && isDstRead;
    bool isSecondSrcRead = (unsigned char)BSScript_ByteCode_Argument_ReadBitStream(&opSrc2.type, opArgs, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount) != 0 && isFirstSrcRead;

    ScopedVariant val1;  // src: GUESS (medium)
    ScopedVariant val2;  // src: GUESS (medium)

    if (isSecondSrcRead &&
        (unsigned char)this->SerializeArg(&opSrc1.type, (unsigned long long)&val1) &&
        (unsigned char)this->SerializeArg(&opSrc2.type, (unsigned long long)&val2)) {
        const char* errMsg;  // src: GUESS (medium)
        if (HasType(val1, 2) && HasType(val2, 2)) {
            char* const* str1 = (char* const*)BSScript_Variable_AsStringReference(&val1);  // src: GUESS (medium)
            char* const* str2 = (char* const*)BSScript_Variable_AsStringReference(&val2);  // src: GUESS (medium)
            unsigned long long len1 = (unsigned int)BSFixedString_length(str1);  // src: GUESS (medium)
            unsigned long long len2 = (unsigned int)BSFixedString_length(str2);  // src: GUESS (medium)

            // Reject concatenations whose total length would overflow.
            if (len1 <= 0xFFFFFFFFFFFFFFFEULL - len2) {
                ScrapBuffer buf(len1 + len2 + 1, 8);
                char* dst = (char*)buf.ptr;  // src: GUESS (medium)
                strcpy_s(dst, len1 + 1, *str1);
                strcpy_s(dst + len1, len2 + 1, *str2);
                FixedString fs(dst);
                ScopedVariant resVar(2, (void* const*)&fs.data);  // src: GUESS (medium)
                this->AssignVariable((int*)&opDst.type, &resVar.type, false, false, 0);
                return;
            }
            errMsg = "Cannot concatenate strings. Will cause overflow";
        } else {
            errMsg = "Cannot concatenate non-strings";
        }

        char msgBuf[1024];  // src: GUESS (medium)
        BSScript_FormatError_9ab10((long long)this->stack, (char*)errMsg, 2, msgBuf, 0x400);
        ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(msgBuf, 2);
    }
}

// sub_1414d3470  name: BSScript::Internal::CodeTasklet::HandleArrayCreate  // src: LE_MAP (?HandleArrayCreate@CodeTasklet@Internal@BSScript@@AAEXAAVBSBitReader@@@Z, matched by unique string "Array size of %d is too large, must be %u or sma...")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414d3470: Papyrus VM CreateArray opcode handler
void BSScript__Internal__CodeTasklet::CreateArray(long long* ctx /* src: GUESS (low) */) {
    SKD_FN(1414d3470);
    Operand_1414d3470 destOperand;
    Operand_1414d3470 sizeOperand;

    bool isDstRead = (unsigned char)BSScript_ByteCode_Argument_ReadBitStream(&destOperand.type, ctx, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount) != 0;
    bool isSizeRead = (unsigned char)BSScript_ByteCode_Argument_ReadBitStream(&sizeOperand.type, ctx, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount) && isDstRead;

    Variable_1414d3470 varSize;
    if (isSizeRead && (unsigned char)this->SerializeArg(&sizeOperand.type, (unsigned long long)&varSize)) {
        TypeInfo_1414d3470 intType(3);
        if (intType.data != varSize.type.data) {
            char errBuf1[1024];
            BSScript_FormatError_9ab10(*(long long*)&this->stack, "Array size must be an integer", 2, errBuf1, 0x400);
            ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(errBuf1, 2);
        } else if (varSize.type.GetUnmangledRawType() == 3) {
            int size = (int)varSize.val;
            if (size <= 0) {
                char fmtBuf1[1024];
                char errBuf2[1024];
                crt_sprintf_s_18990(fmtBuf1, 0x400, "Array size of %d must be greater then 0", size);
                BSScript_FormatError_9ab10(*(long long*)&this->stack, fmtBuf1, 2, errBuf2, 0x400);
                ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(errBuf2, 2);
            } else if ((unsigned int)size > 0x80) {
                char fmtBuf2[1024];
                char errBuf3[1024];
                crt_sprintf_s_18990(fmtBuf2, 0x400, "Array size of %d is too large, must be %u or smaller", size, 0x80);
                BSScript_FormatError_9ab10(*(long long*)&this->stack, fmtBuf2, 2, errBuf3, 0x400);
                ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(errBuf3, 2);
            } else {
                TypeInfo_1414d3470* destVar = nullptr;
                char out1[16];
                char out2[8];
                bool ok = this->ResolveVariableTarget((int*)&destOperand.type, out2, out1, (long long*)&destVar) != 0;
                Variable_1414d3470 newVar;
                if (ok) {
                    if (destVar) {
                        TypeInfo_1414d3470 destType = *destVar;
                        if (!destType.IsArray()) {
                            char errBuf4[1024];
                            BSScript_FormatError_9ab10(*(long long*)&this->stack, "Cannot create an array into a non-array variable", 2, errBuf4, 0x400);
                            ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(errBuf4, 2);
                            return;
                        }
                        {
                            ArrayPtr arr;
                            BSScript__Internal__VirtualMachine* mgr = (BSScript__Internal__VirtualMachine*)this->vm;
                            bool created = mgr->CreateArray1((void*)&destType, size, (void*)&arr.p);
                            if (created && arr.p) {
                                ok = true;
                                {
                                    Variable_1414d3470 tempVar(destType);
                                    BSScript_Variable_Assign((unsigned long long*)&newVar, (unsigned long long*)&tempVar);
                                }
                                BSScript_Variable_FromArray((char*)&newVar, &arr.p);
                            } else {
                                ok = false;
                            }
                        }
                    }
                    if (ok) {
                        this->AssignVariable((int*)&destOperand.type, (unsigned long long*)&newVar, false, false, 0);
                    }
                }
            }
        }
    }
}

// sub_1414d3850  name: BSScript::Internal::CodeTasklet::HandleArrayLength  // src: LE_MAP (?HandleArrayLength@CodeTasklet@Internal@BSScript@@AAEXAAVBSBitReader@@@Z, matched by unique string "Cannot get the length of of a non-array variable")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414d3850 -- BSScript::Internal::VirtualMachine / CodeTasklet array length (ArrayLength) opcode handler:
// decode dst, src operands, resolve the source and, when it is an array variable, store the array's element count
// (u32 at +0x10 of the array object, 0 for a null array) in dst; otherwise report
// "Cannot get the length of of a non-array variable".
void BSScript__Internal__CodeTasklet::OpArrayLength(long long* stream /* src: GUESS (medium) operand bitstream */) {
    SKD_FN(1414d3850);
    OpcodeArg_1414d3850 dst;  // src: GUESS (medium) operand destination
    OpcodeArg_1414d3850 src;  // src: GUESS (medium) operand source

    // bit counts for the operand decoder come from the tasklet's header fields
    bool dstRead = ((bool (*)(unsigned* param_1, long long* param_2, unsigned param_3, unsigned param_4))BSScript_ByteCode_Argument_ReadBitStream)(&dst.type, stream, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount);  // src: GUESS (medium)
    bool srcRead = ((bool (*)(unsigned* param_1, long long* param_2, unsigned param_3, unsigned param_4))BSScript_ByteCode_Argument_ReadBitStream)(&src.type, stream, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount) && dstRead;  // src: GUESS (medium)

    Variable_1414d3850 val;  // src: GUESS (medium) resolved source value

    if (srcRead && ((bool (*)(BSScript__Internal__CodeTasklet* param_1, unsigned* param_2, void* param_3))BSScript_Internal_CodeTasklet_ConvertArgument)(this, &src.type, &val)) {
        if (isArrayType((unsigned)val.type.data)) {
            Struct_14149c330* arr = (Struct_14149c330*)*BSScript_Variable_AsArrayReference((unsigned int*)&val);  // src: GUESS (medium) array object
            unsigned len;  // src: GUESS (high) element count
            if (arr) {
                _InterlockedIncrement((volatile long*)arr);
                len = arr->unk10;
            } else {
                len = 0;
            }
            {
                Variable_1414d3850 res((int)len);  // src: GUESS (medium) result to store in dst
                this->AssignVariable((int*)&dst.type, (unsigned long long*)&res, false, false, 0);
            }
            if (arr)
                releaseArray((long long*)arr);
        } else {
            char buf[1024];  // src: GUESS (medium) error message buffer
            BSScript_FormatError_9ab10(*(long long*)&this->stack, "Cannot get the length of of a non-array variable", 2, buf, 0x400);
            ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(buf, 2);
        }
    }
}

// sub_1414d3df0  name: BSScript::Internal::CodeTasklet::HandleArraySetElement  // src: LE_MAP (order: between 1414d3a80 and 1414d45c0, callees or strings agree)
// sub_1414d3df0: BSScript::Internal::CodeTasklet::OpArraySetElement
void BSScript__Internal__CodeTasklet::OpArraySetElement(long long* stream /* src: GUESS (medium) */) {
    SKD_FN(1414d3df0);
    Operand_1414d3df0 opDest;
    Operand_1414d3df0 opIndex;
    Operand_1414d3df0 opVal;

    // Read the destination, index and value operands in order; each read is skipped once one fails.
    bool readDestOk = (unsigned char)BSScript_ByteCode_Argument_ReadBitStream(&opDest.type, stream, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount) != 0;  // src: GUESS (medium)
    bool readIndexOk = (unsigned char)BSScript_ByteCode_Argument_ReadBitStream(&opIndex.type, stream, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount) && readDestOk;  // src: GUESS (medium)
    bool readValOk = (unsigned char)BSScript_ByteCode_Argument_ReadBitStream(&opVal.type, stream, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount) && readIndexOk;  // src: GUESS (medium)

    Variant_1414d3df0 vIndex;  // src: GUESS (medium) (resolved index value)
    Variant_1414d3df0 vVal;  // src: GUESS (medium) (resolved element value)

    if (readValOk &&
        (unsigned char)this->SerializeArg(&opIndex.type, (unsigned long long)&vIndex) &&
        (unsigned char)this->SerializeArg(&opVal.type, (unsigned long long)&vVal)) {
        // The index must be an integer (raw type 3); otherwise report an error.
        if (TypeInfo_1414d3df0(3) != *(const TypeInfo_1414d3df0*)&vIndex.type) {
            char errBuf[1024];  // src: GUESS (medium) (error message buffer)
            ((void (*)(long long a1, const char* a2, int a3, char* a4, unsigned BufferCount))BSScript_FormatError_9ab10)(*(long long*)&this->stack, "Array element index must be an integer", 2, errBuf, 0x400u);
            ((BSScript__ErrorLogger*)*(char**)&this->errorLogger)->RecordError(errBuf, 2u);
        } else {
            this->AssignVariable((int*)&opDest.type, &vVal.type, false, true, vIndex.GetInt());
        }
    }
}

// sub_1414d45c0  name: BSScript::Internal::CodeTasklet::SetVariable  // src: LE_MAP (?SetVariable@CodeTasklet@Internal@BSScript@@AAE_NABVArgument@ByteCode@3@ABVVariable@3@_N2H@Z, matched by unique string "Mismatched types assigning to variable named "%s...")
// sub_1414d45c0 -- BSScript CodeTasklet: assign `src` to the variable named by operand `op`
// (sub_1414d58f0 resolves it, flagging read-only self / object-state assignment).  Indexed
// targets resolve the array element (sub_1414d5b60) and pin the array (ref-counted, count +0,
// lock +0x14, destroyed via sub_14149bce0 + MemoryManager free).  Reports errors through the
// error handler (+0x10, sub_14149ab10) / log (+0x20, sub_141499d90) into 1 KB stack buffers.
// State assignment requires a string.  On a type mismatch the variable's name is recovered
// (local / parameter via the stack frame's function vfunc 0x90, or object variable via
// sub_141492e00) for "Assigning None..." / "Mismatched types..." messages; mismatches either
// fail or (when `allowNone`) assign None.  Finally the value is copied (sub_141491b00) or
// cleared (sub_141490410) under the array lock.
bool BSScript__Internal__CodeTasklet::AssignVariable(int* op /* src: GUESS (medium) */, unsigned long long* src /* src: GUESS (medium) */, bool allowNone /* src: GUESS (medium) */, bool indexed /* src: GUESS (medium) */, int index /* src: GUESS (medium) */) {
    SKD_FN(1414d45c0);
    u64* dst = 0;  // src: GUESS (medium)
    char readOnlySelf = 0, isState = 0;  // src: GUESS (medium)
    bool ok = this->ResolveVariableTarget(op, &readOnlySelf, &isState, (long long*)&dst) != 0;  // src: GUESS (medium)
    ArrayPtr_1414d45c0 arr;  // src: GUESS (medium)
    if (ok && indexed) {
        if (!dst) {
            char buf[0x400];  // src: GUESS (low)
            ((void (*)(void*, const char*, int, char*, int))BSScript_FormatError_9ab10)(this->stack, str_VariableIsnTAnArrayAndCannotBeIndexed, 2, buf, 0x400);
            ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(buf, 2);
            ok = false;
        } else if (!BSScript_Internal_CodeTasklet_GetArrayElement(this, dst, index, &dst) || !dst) {
            ok = false;
        } else {
            ok = true;
            ArrayPtr_1414d45c0 tmp((Array*)*BSScript_Variable_AsArrayReference((unsigned int*)dst));  // src: GUESS (low)
            if (tmp.p) {
                _InterlockedIncrement(&tmp.p->rc);
                arr.p = tmp.p;
                ReleaseRefCountedObject_cc9e0(0);
            }
        }
    }
    if (readOnlySelf) {
        char buf[0x400];  // src: GUESS (low)
        ((void (*)(void*, const char*, int, char*, int))BSScript_FormatError_9ab10)(this->stack, str_SelfVariableIsReadOnlyCannotAssignAValueToIt, 2, buf, 0x400);
        BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)this->errorLogger, buf, 2);
        return false;
    }
    if (isState) {
        Struct_1414d45c0_st* st = (Struct_1414d45c0_st*)BSScript_Variable_AsObjectReference(((char*)this->topFrame) + 0x28);  // src: GUESS (medium)
        if (st->unk00) {
            if (RawType(*src) != 2) {
                char buf[0x400];  // src: GUESS (low)
                ((void (*)(void*, const char*, int, char*, int))BSScript_FormatError_9ab10)(this->stack, str_CannotSetAnObjectToANonStringState, 2, buf, 0x400);
                BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)this->errorLogger, buf, 2);
                return false;
            }
            BSFixedString_assign_b11e0((char*)&st->unk00->unk10, BSScript_Variable_AsStringReference(src));
        }
    }
    if (!ok || !dst) return ok;
    bool toNone = false;  // src: GUESS (medium)
    if (*src != *dst) {
        FixedStr name(InputEvent_QUserEvent_7eed0());  // src: GUESS (medium)
        if (RawType(*src) != 0 || !IsObjectLike(dst)) {
            if (*op == 6) {
                unsigned idx = 0;  // src: GUESS (low)
                BSScript_ByteCode_Argument_GetLocalVarIndex((const unsigned*)op, &idx);
                RcPtr fn((RcObj*)((Struct_1414d45c0_topFrame*)this->topFrame)->function);  // src: GUESS (low)
                ((BSScript__IFunction*)fn.p)->GetVarNameForStackIndex(idx, (void*)&name);  // class: RECORDED (receiver seen in the original game)
            } else if (*op == 7) {
                int idx = 0;  // src: GUESS (low)
                BSScript_ByteCode_Argument_GetMemberVarIndex((const unsigned*)op, (unsigned*)&idx);
                if (idx == 0) {
                    BSFixedString_assign_b11e0(&name, g_strself);
                } else if (idx == 1) {
                    BSFixedString_assign_b11e0(&name, g_strState);
                } else {
                    Opaque_1414d45c0_obj* obj = (Opaque_1414d45c0_obj*)(((char*)this->topFrame) + 0x28);  // src: GUESS (low)
                    if (BSScript_Variant_IsObjectRef(obj, this->vm) && !BSScript_Variant_IsNoneOrNullObject((unsigned long long*)obj))
                        BSScript_ObjectTypeInfo_GetNameForVariable(((BSScript__Object*)(*BSScript_Variable_AsObjectReference(obj)))->type, &name, idx - 2);
                }
            }
        }
        if (RawType(*src) == 0) {
            if (!IsObjectLike(dst)) {
                char msg[0x400], buf[0x400];  // src: GUESS (low)
                crt_sprintf_s_18990(msg, 0x400, str_AssigningNoneToANonObjectVariableNamedS, name.s);
                ((void (*)(void*, const char*, int, char*, int))BSScript_FormatError_9ab10)(this->stack, msg, 1, buf, 0x400);
                ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(buf, 1);
            }
        } else if (!allowNone) {
            char msg[0x400], buf[0x400];  // src: GUESS (low)
            crt_sprintf_s_18990(msg, 0x400, str_MismatchedTypesAssigningToVariableNamedS, name.s);
            ((void (*)(void*, const char*, int, char*, int))BSScript_FormatError_9ab10)(this->stack, msg, 2, buf, 0x400);
            ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(buf, 2);
            ok = false;
        } else {
            char msg[0x400], buf[0x400];  // src: GUESS (low)
            crt_sprintf_s_18990(msg, 0x400, str_MismatchedTypesAssigningToVariableNamedS_copy2, name.s);
            ((void (*)(void*, const char*, int, char*, int))BSScript_FormatError_9ab10)(this->stack, msg, 1, buf, 0x400);
            ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(buf, 1);
            toNone = true;
        }
    }
    if (ok) {
        if (arr.p) BSRecursiveLock_Lock((char*)((Struct_1414d45c0_p*)arr.p)->lock, 0);
        if (toNone || BSScript_Variant_IsNoneOrNullObject(src))
            BSScript_Variable_SetToNone(dst);
        else
            BSScript_Variable_Assign(dst, src);
        if (arr.p) BSRecursiveLock_Unlock_d6700(arr.p);
    }
    return ok;
}

// sub_1414d4c10  name: BSScript::Internal::CodeTasklet::SetVariable  // src: FO4_PDB (order: between 1414d3a80 and 1414d4cc0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 168, here 158)
// sub_1414d4c10: calls sub_1414d54c0 to resolve a Variant, then sub_1414d45c0 if it succeeded; the guard releases the Variant.
bool BSScript__Internal__CodeTasklet::ResolveAndAssignVariable(int* op /* src: GUESS (low) operand */, unsigned* src /* src: GUESS (medium) source value */, bool allowNone /* src: GUESS (low) */, bool indexed /* src: GUESS (low) */, int index /* src: GUESS (low) */) {
    SKD_FN(1414d4c10);
    VarGuard g;  // src: GUESS (medium) Variant_1414d4c10 holder released on return
    unsigned char resolved = (unsigned char)this->SerializeArg(src, (unsigned long long)(uintptr_t)g.v);  // src: GUESS (medium) result of Variant_1414d4c10 resolve
    if (resolved)
        resolved = this->AssignVariable(op, (unsigned long long*)g.v, allowNone, indexed, index);  // src: GUESS (low)
    return resolved;  // src: GUESS (low)
}

// sub_1414d4cc0  name: BSScript::Internal::CodeTasklet::CastAndSetVariable  // src: LE_MAP (?CastAndSetVariable@CodeTasklet@Internal@BSScript@@AAE_NABVArgument@ByteCode@3@ABVVariable@3@@Z, LE matcher callerprop pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1414d4cc0: assign-to-self-variable handler; resolves target, reports read-only error or updates variant/ref.
char BSScript__Internal__CodeTasklet::AssignSelfVariable(int* key /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */) {
    SKD_FN(1414d4cc0);
    char resolved;  // src: GUESS (medium) result of sub_1414d58f0, used as success flag
    s64* slot;  // src: GUESS (medium) variant slot from sub_141490780
    unsigned kindTag;  // src: GUESS (medium) variant type tag
    int kindOut;  // src: GUESS (low) tag remap value
    Opaque_1414d4cc0_castV* castV;  // src: GUESS (low) converted variant payload
    Opaque_1414d4cc0_outPtr* outRef;  // src: GUESS (medium) out ref from sub_1414d58f0
    void* copySrc;  // src: GUESS (low) source for copy-assign
    char bisState /* name src: FO4_PDB */;  // name was: flagSet (GUESS medium) flag output of sub_1414d58f0
    Opaque_1414d4cc0_outPtr* outPtr;  // src: GUESS (medium) out pointer from sub_1414d58f0
    Variant_1414d4cc0* tmp[4];  // src: GUESS (medium) temporary variant storage
    char serrorText[1024] /* name src: FO4_PDB */;  // name was: errBuf (GUESS high) read-only error message buffer
    long long scratch;  // src: GUESS (medium) read-only flag / temp value

    tmp[2] = (Variant_1414d4cc0*)(long long)-2;
    outPtr = 0;
    *(char*)&scratch = 0;
    bisState = 0;
    resolved = this->ResolveVariableTarget(key, (char*)&scratch, &bisState, (long long*)&outPtr);  // src: GUESS (low)
    if (*(char*)&scratch) {
        // read-only target: report through the error logger
        ((void (*)(long long param_1, char* param_2, unsigned param_3, char* param_4, unsigned param_5))BSScript_FormatError_9ab10)((long long)this->stack, DAT_141b2c3f8, 2, serrorText, 0x400);
        ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(serrorText, 2);
        return 0;
    }
    if (bisState) {
        slot = (s64*)((unsigned* (*)(unsigned* p))BSScript_Variable_AsObjectReference)((unsigned*)((long long)this->topFrame + 0x28));
        if (*slot) {
            scratch = 2;
            this->CastVariant((unsigned long long*)tmp, (unsigned long long*)&scratch, (unsigned long long*)ctx);
            {
                unsigned long long t = (unsigned long long)tmp[0];
                kindTag = (unsigned)t;
                if (kindTag >= 0x10) {
                    kindOut = 1;
                    if (t & 1)
                        kindOut = 0xB;
                    kindTag = (unsigned)kindOut;
                }
                if (kindTag == 2) {
                    castV = (Opaque_1414d4cc0_castV*)BSScript_Variable_AsStringReference((Variant_1414d4cc0*)tmp);
                    ((char** (*)(char** self, char** other))BSFixedString_assign_b11e0)((char**)(*slot + 0x10), (char**)castV);
                }
            }
            BSScript_Variable_Cleanup((Variant_1414d4cc0*)tmp);
        }
    }
    if (resolved) {
        outRef = outPtr;
        if (outRef) {
            copySrc = this->CastVariant((unsigned long long*)tmp, (unsigned long long*)outRef, (unsigned long long*)ctx);
            BSScript_Variable_Assign((unsigned long long*)outRef, (unsigned long long*)copySrc);
            BSScript_Variable_Cleanup((Variant_1414d4cc0*)tmp);
        }
    }
    return resolved;  // src: GUESS (low)
}

namespace {

enum RawType { kNone = 0,
               kObject = 1,
               kString = 2,
               kInt = 3,
               kFloat = 4,
               kBool = 5,
               kObjectArray = 11 };  // src: COMMONLIB (BSScript::TypeInfo::RawType)

struct Temporary {  // a BSScript::Variable
    u64 type;
    u64 value;
    __forceinline Temporary(u64 itsType, u64 itsValue) : type(itsType), value(itsValue) {}
    __forceinline ~Temporary() { BSScript_Variable_Cleanup(this); }
};
__forceinline void Set(u64* variable, u64 type, u64 value) {
    Temporary temporary(type, value);
    BSScript_Variable_Assign(variable, &temporary.type);
}
__forceinline u64 BitsOf(float number) { return *(const unsigned*)&number; }

struct Text {  // BSFixedString
    void* text = nullptr;
    __forceinline Text() {}
    __forceinline explicit Text(const void* other) { BSFixedString_ctor_b1040(&text, (void* const*)other); }
    Text(const Text&) = delete;
    __forceinline ~Text() { BSFixedString_Release((clib::BSFixedString*)&text); }
};

// A type is a small number, or the address of an object's type; the lowest bit is set for an array of those.
__forceinline bool IsAddress(u64 type) { return (unsigned)type >= 0x10; }
__forceinline bool IsArray(u64 type) { return (type & 1) != 0; }
__forceinline unsigned KindOf(u64 type) { return !IsAddress(type) ? (unsigned)type : IsArray(type) ? kObjectArray
                                                                                                   : kObject; }

struct TypeReference {  // BSTSmartPointer<BSScript::ObjectTypeInfo>
    void* type;
    __forceinline explicit TypeReference(u64 itsType) : type(IsAddress(itsType) && !IsArray(itsType) ? (void*)itsType : nullptr) {
        if (type) _InterlockedIncrement((volatile long*)type);
    }
    __forceinline ~TypeReference() {
        if (!type || _InterlockedExchangeAdd((volatile long*)type, -1) != 1) return;
        BSScript_ObjectTypeInfo_dtor(type);
        operator_delete_sized(type, 0x38);
    }
};
struct ObjectReference {  // BSTSmartPointer<BSScript::Object>
    BSScript__Object* object = nullptr;
    __forceinline ~ObjectReference() {
        if (!object || object->DecRef()) return;
        object->Dtor();
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate((void*)object, false);
    }
};

// Nothing if the object isn't of the type.
__forceinline void CastObject(BSScript__Internal__VirtualMachine* machine, u64* result, const u64* type, void* source) {
    TypeReference wanted(*type);
    void* const object = ((void* (*)(void*))BSScript_Variable_AsObjectReference)(source);
    if (!*(void**)object) return Set(result, *type, 0);
    ObjectReference cast;
    if (machine->CastObject(object, &wanted.type, &cast.object) && cast.object)
        BSScript_Variable_FromObject_908f0(result, (u64*)&cast.object, (u64*)&wanted.type);
    else
        Set(result, *type, 0);
}

__forceinline void Complain(BSScript__Internal__CodeTasklet* self, const u64* target, const u64* source) {
    const int kError = 2;
    char message[1024], where[1072];
    Text from(InputEvent_QUserEvent_7eed0());  // empty ones to begin with
    Text to(InputEvent_QUserEvent_7eed0());
    BSScript_TypeAsString((void*)source, &from.text);
    BSScript_TypeAsString((void*)target, &to.text);
    crt_sprintf_s_18990(message, sizeof(message), "Cannot cast from %s to %s", from.text, to.text);
    BSScript_FormatError_9ab10(*(long long*)&self->stack, message, kError, where, 1024);
    ((BSScript__ErrorLogger*)*(char**)&self->errorLogger)->RecordError(where, kError);
}

}  // namespace

// sub_1414d4e70  name: BSScript::Internal::CodeTasklet::CastVariable  // src: LE_MAP (?CastVariable@CodeTasklet@Internal@BSScript@@ABE?AVVariable@3@ABVTypeInfo@3@ABV43@@Z, matched by unique string "Cannot cast from %s to %s")
// What a script's "as" and the silent conversions do: makes a variable of the wanted type from another one. Nothing, with a message, if there is no way.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned long long* BSScript__Internal__CodeTasklet::CastVariant(
    unsigned long long* result /* src: GUESS (high) */, unsigned long long* type /* src: GUESS (high) */, unsigned long long* source /* src: GUESS (high) */) {
    SKD_FN(1414d4e70);
    result[0] = 0;
    ((Struct_Arr_data_2*)result)->unk08 = 0;
    const auto sourceKind = [&] { return BSScript_GetBaseTypeId((const unsigned*)source); };
    const char* const* text;
    char* end = nullptr;
    if (*source == *type) {
        BSScript_Variable_Assign(result, source);
        return result;
    }
    switch (KindOf(*type)) {
    case kNone: return result;
    case kObject:
        if (sourceKind() == kNone) {
            Set(result, *type, 0);
            return result;
        }
        if (sourceKind() == kObject) {
            CastObject((BSScript__Internal__VirtualMachine*)this->vm, result, type, source);
            return result;
        }
        Set(result, *type, 0);
        break;
    case kString: {
        char printed[1024];
        BSScript_Variable_CastToString(source, printed, sizeof(printed), 0, 0);
        Text string;
        char** const made = BSFixedString_ctor_b0f90((char**)&string.text, printed);
        Temporary variable(kString, 0);
        BSScript_Variable_FromString((unsigned*)&variable, (void* const*)made);
        BSScript_Variable_Assign(result, &variable.type);
        return result;
    }
    case kInt:
        switch (sourceKind()) {
        case kString:
            text = (const char* const*)BSScript_Variable_AsStringReference(source);
            Set(result, kInt, (unsigned)strtol(*text, &end, 10));
            return result;
        case kFloat: Set(result, kInt, (unsigned)(int)BSScript_Internal_VMValue_GetFloat(source, this->vm)); return result;
        case kBool: Set(result, kInt, BSScript_Internal_IsVariantTrue(source, this->vm)); return result;
        }
        break;
    case kFloat:
        switch (sourceKind()) {
        case kString:
            text = (const char* const*)BSScript_Variable_AsStringReference(source);
            Set(result, kFloat, BitsOf((float)strtod(*text, &end)));
            return result;
        case kInt: Set(result, kFloat, BitsOf((float)BSScript_Variant_GetInt(source, this->vm))); return result;
        case kBool: Set(result, kFloat, BitsOf(BSScript_Internal_IsVariantTrue(source, this->vm) ? 1.0f : 0.0f)); return result;
        }
        break;
    case kBool: Set(result, kBool, this->VariantToBool((unsigned*)source) != 0); return result;
    }
    Complain(this, type, source);
    return result;
}

// sub_1414d54c0  name: BSScript::Internal::CodeTasklet::ConvertArgument  // src: LE_MAP (?ConvertArgument@CodeTasklet@Internal@BSScript@@ABE_NABVArgument@ByteCode@3@AAVVariable@3@@Z, matched by unique string "Argument variable "%s" was not successfully look...")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414d54c0 -- serialize one Papyrus call argument (arg) into a JSON
//   value (jsonOut), dispatched on the arg type (*arg). 0 none, 1 unresolved
//   variable (logs an error via sprintf_s + sub_14149ab10/141499d90), 2 string,
//   3 int, 4 uint, 5 bool, 6 form id (sub_14149e860), 7 object/self (static-state
//   guard, member resolve sub_1414d64b0/66d0/65f0). Appends via sub_141491b00 and
//   tidies the temp value (sub_141491a00). -2 EH frame + /GS (1KB/512w buffers).
unsigned long long BSScript__Internal__CodeTasklet::SerializeArg(unsigned* arg /* src: GUESS (medium) */, unsigned long long jsonOut /* src: GUESS (medium) */) {
    SKD_FN(1414d54c0);
    unsigned long long local_res10 = 0;
    unsigned long long local_res20;
    unsigned long long jv[2];  // one 16-byte JSON value {type, payload} (retail v16/v17): callees take &jv
    char fixedCopy[8];
    char serrorText[1024] /* name src: FO4_PDB */;
    char messageBuf[0x420];  // retail Buffer[1056]: the narrow sprintf_s below writes up to 0x400 chars
    u64 retVal = 1;  // src: GUESS (high) (returned 1 on success, 0 on error)
    long long payload;  // src: GUESS (medium) (value handed to the append call)

    switch (*arg) {
    case 0:
        payload = BSScript_GetNoneVariable();
        goto L_append;
    case 1:
        BSFixedString_ctor_b1040((void**)&local_res10, (void* const*)InputEvent_QUserEvent_7eed0());
        BSScript_ByteCode_Argument_GetVarName(arg, (const char**)&local_res10);
        crt_sprintf_s_18990(messageBuf, 0x400, "Argument variable \"%s\" was not successfully looked up", (const char*)local_res10);
        ((void (*)(unsigned long long, void*, int, void*, unsigned long long))BSScript_FormatError_9ab10)(*(unsigned long long*)&this->stack, messageBuf, 2, serrorText, 0x400);
        ((BSScript__ErrorLogger*)*(unsigned long long*)&this->errorLogger)->RecordError(serrorText, 2);
        retVal = 0;
        BSFixedString_Release((clib::BSFixedString*)&local_res10);
        break;
    case 2:
        BSFixedString_ctor_b1040((void**)&local_res20, (void* const*)InputEvent_QUserEvent_7eed0());
        BSScript_ByteCode_Argument_GetStringLiteral(arg, &local_res20);
        BSFixedString_ctor_b1040((void**)fixedCopy, (void* const*)&local_res20);  // copy from the fixed string (retail &v22)
        jv[0] = 2;
        jv[1] = 0;
        local_res10 = 1;
        BSScript_Variable_FromString((unsigned int*)jv, (void* const*)fixedCopy);
        BSFixedString_Release((clib::BSFixedString*)fixedCopy);
        BSScript_Variable_Assign((unsigned long long*)jsonOut, jv);
        BSScript_Variable_Cleanup(jv);
        BSFixedString_Release((clib::BSFixedString*)&local_res20);
        break;
    case 3:
        BSScript_Variable_GetInt(arg, &local_res10);
        local_res20 = 3;
        jv[0] = 3;
        jv[1] = local_res10 & 0xffffffff;
        BSScript_Variable_Assign((unsigned long long*)jsonOut, jv);
        BSScript_Variable_Cleanup(jv);
        break;
    case 4:
        BSScript_GetVariableFloat(arg, &local_res10);
        jv[0] = 4;
        local_res20 = local_res10 & 0xffffffff;
        jv[1] = local_res20;
        BSScript_Variable_Assign((unsigned long long*)jsonOut, jv);
        BSScript_Variable_Cleanup(jv);
        break;
    case 5:
        BSScript_ByteCode_Argument_GetBoolLiteral(arg, &local_res10);
        local_res20 = 5;
        jv[0] = 5;
        jv[1] = (unsigned long long)((char)local_res10 != '\0');
        BSScript_Variable_Assign((unsigned long long*)jsonOut, jv);
        BSScript_Variable_Cleanup(jv);
        break;
    case 6: {
        BSScript_ByteCode_Argument_GetLocalVarIndex(arg, (unsigned*)&local_res10);
        long long* pp = *(long long**)&this->topFrame;
        payload = BSScript_Stack_GetStackFrameVariable(*(unsigned long long*)pp, pp, local_res10 & 0xffffffff, this->frameMemoryPage);
        goto L_append;
    }
    case 7: {
        BSScript_ByteCode_Argument_GetMemberVarIndex(arg, (unsigned*)&local_res10);
        if ((int)local_res10 == 0) {
            payload = *(long long*)&this->topFrame + 0x28;
        } else {
            if ((int)local_res10 == 1) {
                // static functions have no object state to serialize
                s64* st = (s64*)((long long* (*)(long long))BSScript_Variable_AsObjectReference)(*(long long*)&this->topFrame + 0x28);
                if (*st == 0) {
                    ((void (*)(unsigned long long, void*, int, void*, unsigned long long))BSScript_FormatError_9ab10)(*(unsigned long long*)&this->stack,
                                                                                                                      (void*)"Static functions cannot retrieve object state", 2, serrorText, 0x400);
                    ((BSScript__ErrorLogger*)*(unsigned long long*)&this->errorLogger)->RecordError(serrorText, 2);
                    return 0;
                }
                unsigned long long v = sub_1414d64b0(jv, *st + 0x10, *(unsigned long long*)&this->vm);
                BSScript_Variable_Assign((unsigned long long*)jsonOut, (unsigned long long*)v);
                BSScript_Variable_Cleanup(jv);
                return 1;
            }
            long long self = *(long long*)&this->topFrame + 0x28;  // src: GUESS (medium) (object state of top frame)
            if (((char (*)(long long, unsigned long long))BSScript_Variant_IsObjectRef)(self, *(unsigned long long*)&this->vm) == '\0')
                return 0;
            if (BSScript_Variant_IsNoneOrNullObject((unsigned long long*)self) != '\0')
                return 0;
            s64* mp = (s64*)((long long* (*)(long long))BSScript_Variable_AsObjectReference)(self);
            payload = ((unsigned long long)((int)local_res10 - 2) + 3) * 0x10 + *mp;
        }
    L_append:
        BSScript_Variable_Assign((unsigned long long*)jsonOut, (unsigned long long*)payload);
        break;
    }
    }
    return retVal;  // src: GUESS (low)
}

// sub_1414d58f0  name: BSScript::Internal::CodeTasklet::GetVarForArgument  // src: LE_MAP (?GetVarForArgument@CodeTasklet@Internal@BSScript@@ABE_NABVArgument@ByteCode@3@AA_N1AAPAVVariable@3@@Z, matched by unique string "Attempting to manipulate variable "%s" was not s...")
// sub_1414d58f0 -- resolve the target of a script variable/property access operand a2 (kind 6 = indexed
// reference, 7 = member/state slot, 1 = unresolved name) against the frame's object (a1+0x30). Sets *a3 when
// the slot is the object itself, *a4 when it is the (static) state slot, and *a5 to the resolved slot. On
// invalid access it formats and logs an error and returns 0.
char BSScript__Internal__CodeTasklet::ResolveVariableTarget(int* operand /* src: GUESS (high) */, char* isObjectSlot /* src: GUESS (high) */, char* isStateSlot /* src: GUESS (high) */, long long* resolved /* src: GUESS (high) */) {
    SKD_FN(1414d58f0);
    char logBuf[1024];  // src: GUESS (medium)
    char formatted[1024];  // src: GUESS (medium)
    unsigned index;  // src: GUESS (medium)
    const char* name;  // src: GUESS (medium)
    try {
        *isObjectSlot = 0;
        *isStateSlot = 0;
        int kind = *operand;  // src: GUESS (high)
        if (kind == 6) {
            index = 0;
            BSScript_ByteCode_Argument_GetLocalVarIndex((const unsigned*)operand, &index);
            char* frame = (char*)this->topFrame;  // src: GUESS (medium)
            *resolved = ((long long (*)(long long a, long long b, int c, int d))BSScript_Stack_GetStackFrameVariable)(*(long long*)frame, (long long)frame, (int)index, (int)this->frameMemoryPage);
            return 1;
        }
        if (kind == 7) {
            index = 0;
            BSScript_ByteCode_Argument_GetMemberVarIndex((const unsigned*)operand, &index);
            const char* msg;  // src: GUESS (medium)
            if (index == 0) {
                *resolved = *(long long*)&this->topFrame + 0x28;
                *isObjectSlot = 1;
                return 1;
            }
            if (index == 1) {
                if (*(long long*)((void* (*)(void* p))BSScript_Variable_AsObjectReference)((void*)((Struct_1414d58f0_topFrame*)this->topFrame)->selfVariable)) {
                    *resolved = 0;
                    *isStateSlot = 1;
                    return 1;
                }
                msg = "Static functions cannot set state";
            } else {
                Struct_1414d58f0_frameBase* frameBase = (Struct_1414d58f0_frameBase*)this->topFrame;  // src: GUESS (medium)
                unsigned slotKind = frameBase->slotKind;  // src: GUESS (medium)
                if (slotKind >= 0x10) {
                    slotKind = 1;
                    if (*(unsigned char*)&frameBase->slotKind & 1) slotKind = 0xB;
                }
                if (slotKind == 1 && !BSScript_Variant_IsNoneOrNullObject((unsigned long long*)&frameBase->slotKind)) {
                    s64* memberArray = (s64*)((void* (*)(void* p))BSScript_Variable_AsObjectReference)((char*)&frameBase->slotKind);  // src: GUESS (medium)
                    *resolved = *memberArray + 0x10 * ((index - 2) + 3LL);
                    return 1;
                }
                msg = "Static functions cannot set member variables";
            }
            ((void (*)(void* owner, const char* msg, int sev, char* buf, unsigned n))BSScript_FormatError_9ab10)(this->stack, msg, 2, logBuf, 0x400);
            ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(logBuf, 2);
        } else if (kind == 1) {
            void* nameSrc = InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
            BSFixedString_ctor_b1040((void**)&name, (void* const*)nameSrc);
            BSScript_ByteCode_Argument_GetVarName((unsigned*)operand, &name);
            crt_sprintf_s_18990(logBuf, 0x400, "Attempting to manipulate variable \"%s\" was not successfully looked up", name);
            ((void (*)(void* owner, const char* msg, int sev, char* buf, unsigned n))BSScript_FormatError_9ab10)(this->stack, logBuf, 2, formatted, 0x400);
            ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(formatted, 2);
            BSFixedString_Release((clib::BSFixedString*)&name);
        }
    } catch (...) { throw; }
    return 0;
}

// sub_1414d5b60  name: BSScript::Internal::CodeTasklet::GetArrayElement  // src: LE_MAP (?GetArrayElement@CodeTasklet@Internal@BSScript@@ABE_NAAVVariable@3@HAAPAV43@@Z, matched by unique string "Cannot access an element of a non-array variable")
// sub_1414d5b60: array element accessor; returns true and sets *out to the element slot on success, else queues an error message.
char BSScript__Internal__CodeTasklet::GetArrayElementSlot(unsigned int* arrayVar /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, long long* outElement /* src: GUESS (medium) */) {
    SKD_FN(1414d5b60);
    ArrRef arrRef;  // src: GUESS (medium)
    arrRef.p = 0;
    char result = 0;  // src: GUESS (medium)
    char errMsg[1024];  // src: GUESS (medium)
    char Buffer[1024];  // src: GUESS (medium)
    char formatErr[1024];  // src: GUESS (low)
    char noneErr[1024];  // src: GUESS (low)
    char* errText;  // src: GUESS (medium)
    *outElement = 0;
    unsigned varType = *arrayVar;  // src: GUESS (medium)
    if (varType - 0xB > 4 && (varType < 0x10 || (varType & 1) == 0)) {
        ((void (*)(long long param_1, char* param_2, unsigned param_3, char* param_4, unsigned param_5))BSScript_FormatError_9ab10)(*(long long*)&this->stack, "Cannot access an element of a non-array variable", 2, errMsg, 0x400);
        ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(errMsg, 2);
        return 0;
    }
    arrRef.p = *BSScript_Variable_AsArrayReference(arrayVar);
    if (arrRef.p) {
        _InterlockedIncrement((volatile long*)arrRef.p);
        if (index >= 0 && (unsigned)index < *(unsigned*)&((Struct_1414d5b60_p*)arrRef.p)->count) {
            *outElement = arrRef.p + 0x10 * (index + 2);
            result = 1;
            goto LABEL_12;
        }
        crt_sprintf_s_18990(Buffer, 0x400, "Array index %d is out of range (0-%u)", index, *(unsigned*)&((Struct_1414d5b60_p*)arrRef.p)->count - 1);
        ((void (*)(long long param_1, char* param_2, unsigned param_3, char* param_4, unsigned param_5))BSScript_FormatError_9ab10)(*(long long*)&this->stack, Buffer, 2, formatErr, 0x400);
        errText = formatErr;
    } else {
        ((void (*)(long long param_1, char* param_2, unsigned param_3, char* param_4, unsigned param_5))BSScript_FormatError_9ab10)(*(long long*)&this->stack, "Cannot access an element of a None array", 2, noneErr, 0x400);
        errText = noneErr;
    }
    ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(errText, 2);
LABEL_12:
    return result;
}

// sub_1414d5d40  name: BSScript::Internal::CodeTasklet::IsTrue  // src: FO4_PDB (order: between 1414d5b60 and 1414d6330; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 656, here 456)
// sub_1414d5d40: tag-dispatched variant comparison / refcount-release predicate (bool result)
bool BSScript__Internal__CodeTasklet::VariantToBool(unsigned* variant /* src: GUESS (medium) */) {
    SKD_FN(1414d5d40);
    bool result = false;  // src: GUESS (medium) (returned predicate value)
    unsigned typeTag = *variant;  // src: GUESS (medium) (low byte is the variant type tag)
    if (typeTag - 0xB <= 4 || (typeTag >= 0x10 && (*(unsigned long long*)variant & 1))) {
        // heap-backed payload: take a reference, then release it on last drop
        Struct_14149bce0* refData = (Struct_14149bce0*)*BSScript_Variable_AsArrayReference(variant);  // src: GUESS (medium) (refcounted payload)
        if (refData) {
            _InterlockedIncrement((volatile long*)refData);
        }
        result = refData != 0;
        if (refData) {
            result = (int)refData->unk10 != 0;
            if (_InterlockedExchangeAdd((volatile long*)refData, -1) == 1) {
                BSScript_Array_dtor(refData);
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                MemoryManager_Instance_cbuffer.Deallocate((char*)refData, false);
            }
        }
    } else {
        if (typeTag >= 0x10) {
            bool hasHeapFlag = typeTag >= 0x10 && (*(char*)variant & 1);  // src: GUESS (low)
            typeTag = hasHeapFlag ? 0xB : 1;
        }
        unsigned dispatch1 = typeTag - 1;  // src: GUESS (low) (dispatch step)
        if (!dispatch1)
            return *(unsigned long long*)((unsigned* (*)(unsigned* p))BSScript_Variable_AsObjectReference)(variant) != 0;
        unsigned dispatch2 = dispatch1 - 1;  // src: GUESS (low) (dispatch step)
        if (!dispatch2) {
            u64* payload = (u64*)BSScript_Variable_AsStringReference((Variant_1414d5d40*)variant);  // src: GUESS (medium)
            return *payload != *(unsigned long long*)InputEvent_QUserEvent_7eed0();
        }
        unsigned dispatch3 = dispatch2 - 1;  // src: GUESS (low) (dispatch step)
        if (!dispatch3)
            return ((int (*)(unsigned* p, long long q))BSScript_Variant_GetInt)(variant, *(long long*)&this->vm) != 0;
        unsigned dispatch4 = dispatch3 - 1;  // src: GUESS (low) (dispatch step)
        if (!dispatch4)
            return fabsf(((float (*)(unsigned* p, long long q))BSScript_Internal_VMValue_GetFloat)(variant, *(long long*)&this->vm)) >= 0.0001f;
        if (dispatch4 == 1)
            return ((bool (*)(unsigned* p, long long q))BSScript_Internal_IsVariantTrue)(variant, *(long long*)&this->vm);
    }
    return result;
}
