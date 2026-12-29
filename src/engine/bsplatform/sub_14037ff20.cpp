// name: BuildBNetModArchive_Execute  // src: EXE (script command table entry 1420950b0 "BuildBNetModArchive": its execute function)
// Reconstruct sub_14037ff20: parses up to 3 script parameter strings into an array of string pairs and writes them to a .ckm storage file.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
struct BSStorage;
struct BSStringPool__Entry;
struct BSSystemFileStorage;

namespace {
// Struct_14037ff20_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14037ff20_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14037ff20_data_el) == 0x10, "Struct_14037ff20_data_el layout");
}

namespace {
struct IAllocatorFunctor;
struct Storage;
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" long long* BSFixedString_ctor_b1090(void* dst, BSStringPool__Entry* src);  // 140eb1090
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void* sub_140ec2170(void* out, void* str);
extern "C" int WriteBTARRecord(BSStorage* self, void* record);  // 140ec2310
extern "C" void* BSSystemFileStorage_ctor(BSSystemFileStorage* self, const void* a2, unsigned int mode, unsigned int a4);  // 140ec3260
extern "C" void BSSystemFileStorage_dtor_c32f0(BSSystemFileStorage* self);  // 140ec32f0
extern "C" unsigned char BSSystemFileStorage_IsGood(BSSystemFileStorage* a);  // 140ec3320

namespace {

struct IAllocatorFunctor {
    void* vptr;
    void* alloc;
    __forceinline IAllocatorFunctor(void* a) : vptr(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vptr = vtbl_1417e1408; }
};

struct BSFixedString {
    char* data;
    __forceinline BSFixedString(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline BSFixedString(const BSFixedString& o) { BSFixedString_ctor_b1090(&data, (BSStringPool__Entry*)&o.data); }
    __forceinline ~BSFixedString() { BSFixedString_Release(&data); }
};

struct Pair {
    BSFixedString first;
    BSFixedString second;
    __forceinline Pair(const Pair& o) : first(o.first), second(o.second) {}
    __forceinline ~Pair() {}
};

struct Storage {
    void* data[7];
    __forceinline Storage(char* buf, unsigned m1, unsigned m2) {
        BSSystemFileStorage_ctor((BSSystemFileStorage*)this, buf, m1, m2);
    }
    __forceinline ~Storage() {
        BSSystemFileStorage_dtor_c32f0((BSSystemFileStorage*)data);
    }
};

struct BSTArrayHeapAllocator {
    void* data;
    unsigned capacity;
    unsigned pad;
    __forceinline BSTArrayHeapAllocator() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~BSTArrayHeapAllocator() { BSTArrayHeapAllocator_dtor(this); }
};

struct BSTArrayBase {
    unsigned size;
    unsigned pad;
    __forceinline BSTArrayBase() { BSTArrayBase_ctor(this); }
    __forceinline ~BSTArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct PairArray : BSTArrayHeapAllocator, BSTArrayBase {
    __forceinline PairArray() : BSTArrayHeapAllocator(), BSTArrayBase() {}
    __forceinline ~PairArray() {
        Pair* p = (Pair*)data;
        if (p) {
            unsigned n = size;
            if (n) {
                do {
                    p->~Pair();
                    ++p;
                } while (--n);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
    __forceinline void push_back(const Pair& val) {
        unsigned idx;
        {
            IAllocatorFunctor func((BSTArrayHeapAllocator*)this);
            idx = BSTArrayBase_AddUninitialized(&size, &func, capacity, 0x10);
        }
        Pair* slot = (Pair*)((Struct_14037ff20_data_el*)data)[idx].unk00;
        __assume(slot != nullptr);
        new (slot) Pair(val);
    }
};

__forceinline Pair MakePair(const BSFixedString& s) {
    char buf[16];
    sub_140ec2170(buf, (void*)&s);
    return *(Pair*)buf;  // copies or NRVO depending on compiler; see below
}

}  // namespace

extern "C" Pair* sub_140ec2170_ret(Pair* __return_storage_ptr__, const BSFixedString* str);
#pragma comment(linker, "/alternatename:sub_140ec2170_ret=sub_140ec2170")

extern "C" bool sub_14037ff20(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (high) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* container /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* reserved /* src: GUESS (low) */, unsigned* off /* src: GUESS (high) */) {
    char paramStr3[512];  // src: GUESS (medium) third script parameter string
    char paramStr2[512];  // src: GUESS (medium) second script parameter string
    char paramStr1[512];  // src: GUESS (medium) first script parameter string
    char fileBase[512];  // src: GUESS (high) prefix used in "%s.ckm"
    char pathBuf[512];  // src: GUESS (high) destination path buffer

    paramStr3[0] = 0;
    paramStr2[0] = 0;
    paramStr1[0] = 0;
    fileBase[0] = 0;

    if (self && !Script_ParseParameters((char*)self, (char*)data, off, reference, (long long)container, script, (long long)ctx, fileBase, paramStr1, paramStr2, paramStr3)) {
        return false;
    }

    PairArray pairs;  // src: GUESS (medium) collected string pairs

    if (paramStr1[0]) {
        BSFixedString name(paramStr1);  // src: GUESS (low) temp string for pair lookup
        char pairBuf[16];  // src: GUESS (low) scratch storage for returned pair
        Pair* pair = (Pair*)sub_140ec2170(pairBuf, &name);  // src: GUESS (low) returned pair
        pairs.push_back(*pair);
        pair->~Pair();
    }
    if (paramStr2[0]) {
        BSFixedString name(paramStr2);  // src: GUESS (low) temp string for pair lookup
        char pairBuf[16];  // src: GUESS (low) scratch storage for returned pair
        Pair* pair = (Pair*)sub_140ec2170(pairBuf, &name);  // src: GUESS (low) returned pair
        pairs.push_back(*pair);
        pair->~Pair();
    }
    if (paramStr3[0]) {
        BSFixedString name(paramStr3);  // src: GUESS (low) temp string for pair lookup
        char pairBuf[16];  // src: GUESS (low) scratch storage for returned pair
        Pair* pair = (Pair*)sub_140ec2170(pairBuf, &name);  // src: GUESS (low) returned pair
        pairs.push_back(*pair);
        pair->~Pair();
    }

    crt_sprintf_s_18990(pathBuf, 0x200, "%s.ckm", fileBase);
    {
        Storage storage(pathBuf, 2, 2);  // src: GUESS (medium) .ckm file handle
        if (BSSystemFileStorage_IsGood((BSSystemFileStorage*)&storage)) {
            WriteBTARRecord((BSStorage*)&storage, &pairs);
        }
    }

    return true;
}

#pragma comment(linker, "/include:sub_140ec2170")
