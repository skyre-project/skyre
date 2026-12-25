// name: BSScript::Stack::SaveEmptyStack  // src: FO4_PDB (BSScript::Stack::SaveEmptyStack, tufill sim 0.78)
// sub_14149f530: serializes header bytes, sub-record via sub_141490c60, vfunc +0x8 with smart ptr temp, and trailing uint32
#include "types/BSScript__IVMSaveLoadInterface.h"
#include <intrin.h>
#include <stdint.h>
struct BSScript__IVMSaveLoadInterface;
struct BSStorage;

struct Stream;

extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" bool BSScript_Variable_WriteVariable(void* subRecord /* src: GUESS (low) */, BSStorage* stream /* src: GUESS (low) */, const BSScript__IVMSaveLoadInterface* ctx /* src: GUESS (low) */);  // 141490c60

namespace {

struct StreamBuf {
    char pad0[0x10];
    char* cur;
};

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                p->vtbl[0](p, 1);
            }
        }
    }
};

struct Target {
    void** vtbl;
    __forceinline bool Call(Stream* s, SmartPtr sp) {
        return ((bool (*)(Target*, Stream*, SmartPtr*))vtbl[1])(this, s, &sp);
    }
};

}  // namespace

struct Stream {
    void** vtbl;
    unsigned int pad8;
    bool swapEndian;
    char padD[3];
    StreamBuf* buf;
    bool useBuf;

    __forceinline bool WriteByte(unsigned char val) {
        if (useBuf && buf) {
            if (BSStorage_PrepareStreamBuffer(this, 1) != 0)
                return false;
            *buf->cur++ = val;
            return true;
        }
        return ((int (*)(Stream*, unsigned long long, unsigned char*))vtbl[5])(this, 1, &val) == 0;
    }

    __forceinline bool WriteU32(unsigned int val) {
        if (swapEndian)
            val = _byteswap_ulong(val);
        if (useBuf && buf) {
            if (BSStorage_PrepareStreamBuffer(this, 4) != 0)
                return false;
            *(unsigned int*)buf->cur = val;
            buf->cur += 4;
            return true;
        }
        return ((int (*)(Stream*, unsigned long long, unsigned int*))vtbl[5])(this, 4, &val) == 0;
    }
};

extern "C" bool sub_14149f530(Stream* arkStorage /* name src: FO4_PDB */, BSScript__IVMSaveLoadInterface* akSaveLoadInterface /* name src: FO4_PDB */, Target* akStackCallbackSaveInterface /* name src: FO4_PDB */) {
    // Header bytes, then the sub-record, then the target callback; the trailing uint is written only if all succeed.
    bool ok = arkStorage->WriteByte(0) && arkStorage->WriteByte(0) && BSScript_Variable_WriteVariable(BSScript_GetNoneVariable(), (BSStorage*)arkStorage, akSaveLoadInterface) && arkStorage->WriteByte(0) && arkStorage->WriteByte(0) && akStackCallbackSaveInterface->Call(arkStorage, SmartPtr());
    if (ok) {
        if (arkStorage->WriteU32(0))
            return true;
    }
    return false;
}
