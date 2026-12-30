// name: BSScript::Internal::VirtualMachine::SaveArrayTableEntry  // src: GUESS (confidence: medium) (Error string names "array table entry ... to save game"; writes type byte, entry count, and string t)
// sub_1414c8240: writes a Papyrus array table entry to the save game stream
#include <stdint.h>

namespace {
// Struct_1414c8240_arrayObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c8240_arrayObj {
    unsigned char _pad_0[0x8];
    unsigned int arrType;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c8240_arrayObj) == 0xC, "Struct_1414c8240_arrayObj layout");
}

namespace {
// Struct_1414c8240_arrayRef_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1414c8240_arrayRef::unk00; class not known)
struct Struct_1414c8240_arrayRef_unk00 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_1414c8240_arrayRef_unk00) == 0x14, "Struct_1414c8240_arrayRef_unk00 layout");
}

namespace {
// Struct_1414c8240_arrayRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c8240_arrayRef {
    Struct_1414c8240_arrayRef_unk00* arrayObj;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c8240_arrayRef) == 0x8, "Struct_1414c8240_arrayRef layout");
}

namespace {
// Struct_1414c8240_writer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c8240_writer {
    void* storage;                        // 00  src: GUESS (medium)
    void* iface;                        // 08  src: GUESS (low)
    void* logSink;                        // 10  src: GUESS (low)
    unsigned char writeOk;                // 18  src: GUESS (low)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1414c8240_writer) == 0x20, "Struct_1414c8240_writer layout");
}

struct Stream;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" int BSStream_WriteUInt32(void* self, unsigned int v);  // 1409b0ce0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" int BSStorage_Write_unsigned_int64(void* self, unsigned long long value);  // 141491d90
extern "C" bool BSScript_Internal_WritableStringTable_WriteStringCI(void* self, void* a2, void* source);  // 1414ab680

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {

struct FixedStrGuard {
    void* p;
    __forceinline FixedStrGuard() {
        BSFixedString_ctor_b1040(&p, InputEvent_QUserEvent_7eed0());
    }
    __forceinline ~FixedStrGuard() {
        BSFixedString_Release(&p);
    }
};

struct TagScope {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        ptr = &core1_tlsAllocTag;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope() {
        *ptr = old;
    }
};

__forceinline bool IsObjType(unsigned t) {
    if (t - 0xB <= 4)
        return true;
    if ((t & 1) != 0)
        return true;
    return false;
}

__forceinline bool WriteByte(void* s, unsigned char val) {
    unsigned char b = val;
    if (*((unsigned char*)s + 0x18) && *((void**)s + 2)) {
        if (BSStorage_PrepareStreamBuffer(s, 1) == 0) {
            char* buf = *((char**)s + 2);
            unsigned char** cur = (unsigned char**)(buf + 0x10);
            *(*cur)++ = b;
            return true;
        }
    } else {
        int (**vtbl)(void*, unsigned, unsigned char*) = *(int (***)(void*, unsigned, unsigned char*))s;
        if (vtbl[5](s, 1, &b) == 0) {
            return true;
        }
    }
    return false;
}

}  // namespace

// Writer is the save stream wrapper: [0]=storage, [1]=interface, [2]=logger, +0x18=ok flag.
extern "C" unsigned sub_1414c8240(Struct_1414c8240_writer* writer /* src: GUESS (medium) */, Struct_1414c8240_arrayRef* arrayRef /* src: GUESS (medium) */) {
    unsigned result = 0;  // src: GUESS (medium)
    unsigned arrType = 0;  // src: GUESS (medium)
    FixedStrGuard strGuard;  // src: GUESS (medium)
    unsigned long long arrayId = 0;  // src: GUESS (medium)
    unsigned entryCount = 0;  // src: GUESS (medium)

    if (arrayRef->arrayObj) {
        void* iface = writer->iface;  // src: GUESS (medium)
        unsigned long long (**ifaceVtbl)(void*, void*) = *(unsigned long long (***)(void*, void*))iface;  // src: GUESS (low)
        arrayId = ifaceVtbl[11](iface, arrayRef->arrayObj);

        Struct_1414c8240_arrayObj* arrayObj = (Struct_1414c8240_arrayObj*)arrayRef->arrayObj;  // src: GUESS (medium)
        unsigned rawArrType = arrayObj->arrType;  // src: GUESS (medium)
        if (rawArrType < 0x10) {
            arrType = rawArrType;
        } else {
            bool isObjectType = IsObjType(rawArrType);  // src: GUESS (medium)
            arrType = isObjectType ? 0xB : 1;
        }

        if (arrType == 1 && rawArrType >= 0x10 && (rawArrType - 0xB > 4)) {
            uintptr_t typeInfo = *(uintptr_t*)&arrayObj->arrType;  // src: GUESS (low)
            if ((typeInfo & 1) == 0 && typeInfo != 0) {
                BSFixedString_assign_b11e0(&strGuard.p, (char**)(typeInfo + 8));
            }
        }
        entryCount = arrayRef->arrayObj->unk10;
    }

    bool writeOk = writer->writeOk && (BSStorage_Write_unsigned_int64(writer->storage, arrayId) == 0);  // src: GUESS (medium)
    writer->writeOk = writeOk;

    writeOk = writeOk && WriteByte(writer->storage, arrType);
    writer->writeOk = writeOk;

    if (arrType == 1) {
        if (writeOk) {
            void* iface = writer->iface;  // src: GUESS (low)
            void* (**ifaceVtbl)(void*) = *(void* (***)(void*))iface;
            void* strTable = ifaceVtbl[16](iface);  // src: GUESS (low)
            if (BSScript_Internal_WritableStringTable_WriteStringCI(strTable, writer->storage, &strGuard.p)) {
                writeOk = (unsigned char)arrType;
            } else {
                writeOk = false;
            }
        } else {
            writeOk = false;
        }
        writer->writeOk = writeOk;
    }

    writeOk = writeOk && (BSStream_WriteUInt32(writer->storage, entryCount) == 0);
    writer->writeOk = writeOk;

    if (!writeOk) {
        TagScope tagScope(0x14);  // src: GUESS (medium)
        char logBuf[1064];  // src: GUESS (medium)
        crt_sprintf_s_18990(logBuf, 0x400, "Failed to write array table entry for array 0x%X to save game", arrayId);
        Struct_1414c8240_arrayRef* logSink = (Struct_1414c8240_arrayRef*)writer->logSink;  // src: GUESS (medium)
        void (**logVtbl)(void*, char*, unsigned) = (void (**)(void*, char*, unsigned int))logSink->arrayObj;
        logVtbl[3](logSink, logBuf, 2);
    }

    result = writer->writeOk != 0;
    return result;
}
