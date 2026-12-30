// name: SendSaveLoadBatchCompleteEvent  // src: GUESS (confidence: medium) (builds a 3-arg FxResponseArgs with a bool and two counts, then invokes "onSaveLoadBatchComplete" on )
// sub_140991670: dispatches "onSaveLoadBatchComplete" via FxResponseArgs<3>
// fkmwfix: retail converts the counts with `mov r14d,r8d; cvtsi2sd xmm0,r14` (zero-extended 64-bit), i.e. as
// unsigned 32-bit; the draft converted them as signed int.
#include "types/Struct_14098f170.h"
#include <stdint.h>

struct Provider;

extern "C" void* GFxValue_ctor_75550(void* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, void* tag, void* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" long long FxValue_AssignAndInvokeCall(void* ctx, int* val, Provider* prov);  // 14117a9d0
extern "C" char vtbl_141978dd0[];

namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    union {
        bool bVal;
        double dVal;
        void* pVal;
    };

    GFxValue() {
        GFxValue_ctor_75550(this);
    }

    __forceinline GFxValue(bool v) : pObjectInterface(0), Type(2) {
        bVal = v;
    }

    __forceinline GFxValue(double v) : pObjectInterface(0), Type(3) {
        dVal = v;
    }

    ~GFxValue() {
        GFxValue_Release((char*)this);
    }

    __forceinline void ReleaseManaged() {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, pVal);
            pObjectInterface = 0;
        }
    }

    __forceinline void AcquireManaged(const GFxValue& rhs) {
        if ((rhs.Type & 0x40) != 0) {
            pObjectInterface = rhs.pObjectInterface;
            GFxValue_ObjectInterface_ObjectAddRef(pObjectInterface, this, pVal);
        }
    }

    __forceinline GFxValue& operator=(const GFxValue& rhs) {
        if (this != &rhs) {
            ReleaseManaged();
            Type = rhs.Type;
            pVal = rhs.pVal;
            AcquireManaged(rhs);
        }
        return *this;
    }
};

struct FxResponseArgsBase {
    void* vftable;
    __forceinline ~FxResponseArgsBase() {}
};

struct FxResponseArgs3 : FxResponseArgsBase {
    GFxValue args[4];
    unsigned int index;
    unsigned int alignPad;

    __forceinline FxResponseArgs3() : index(1) {
        vftable = vtbl_141978dd0;
    }

    __forceinline void Add(const GFxValue& v) {
        if (index <= 3) {
            args[index++] = v;
        }
    }
};

struct GFxTempValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    union {
        bool bVal;
        double dVal;
        void* pVal;
    };

    __forceinline GFxTempValue(bool v) : pObjectInterface(0), Type(2) {
        bVal = v;
    }

    __forceinline GFxTempValue(double v) : pObjectInterface(0), Type(3) {
        dVal = v;
    }

    __forceinline ~GFxTempValue() {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, pVal);
        }
    }

    __forceinline const GFxValue& asValue() const {
        return *(const GFxValue*)this;
    }
};

}  // namespace

extern "C" void sub_140991670(Struct_14098f170* menu /* src: GUESS (medium) */, bool isFinished /* src: GUESS (medium) */, unsigned int processed /* src: GUESS (medium) */, unsigned int total /* src: GUESS (medium) */) {
    FxResponseArgs3 resp;
    {
        GFxTempValue tmp(isFinished);
        resp.Add(tmp.asValue());
    }
    {
        GFxTempValue tmp((double)processed);
        resp.Add(tmp.asValue());
    }
    {
        GFxTempValue tmp((double)total);
        resp.Add(tmp.asValue());
    }
    FxValue_AssignAndInvokeCall(menu->movieView, (int*)"onSaveLoadBatchComplete", (Provider*)&resp);
}
