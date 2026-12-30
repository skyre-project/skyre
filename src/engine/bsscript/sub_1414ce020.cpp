// name: BSScript::Internal::`anonymous namespace'::WriteSingleObjectFunctor::WriteObjectToDisk  // src: LE_MAP (?WriteObjectToDisk@WriteSingleObjectFunctor@?A0x961a2929@Internal@BSScript@@AAEXPBVObject@4@@Z, matched by unique string "Failed to write script %s attached to %s to save...")
// sub_1414ce020: write script/object reference (or null object) to save game; returns status byte.
#include "types/BSScript__ObjectTypeInfo.h"
#include <windows.h>
#include <intrin.h>
#include "types/SaveStorageWrapper.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
struct BSScript__IVMSaveLoadInterface;
struct BSScript__IVirtualMachine;

namespace {
// Struct_1414ce020_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ce020_self {
    void* storage;                        // 00  src: GUESS (medium)
    char* nameSource;                        // 08  src: GUESS (low)
    char* saveInterface;                        // 10  src: GUESS (medium)
    char* logger;                        // 18  src: GUESS (low)
    void* handle;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ce020_self) == 0x28, "Struct_1414ce020_self layout");
}

// BSScript::Object in sub_1414ce020: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" int BSStorage_Write_unsigned_int64(void* self, unsigned long long value);  // 141491d90
extern "C" bool BSScript_Object_SaveObject(void* a, void* b, const BSScript__IVMSaveLoadInterface* c, const BSScript__IVirtualMachine* d);  // 14148e360
extern "C" char BSScript_Object_SaveEmptyObject(void* a, const BSScript__IVMSaveLoadInterface* b);  // 14148e6d0
struct BSStringPool__Entry;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" int BSStream_WriteUInt32(void* self, unsigned int value);  // 1409b0ce0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1418c44e8[];
extern "C" char DAT_141b29f18[];

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x14; }
    ~TagScope() { *p = old; }
};
}

extern "C" char sub_1414ce020(Struct_1414ce020_self* self /* src: GUESS (medium) */, BSScript__Object* ref /* src: GUESS (medium) */) {
    char written;  // src: GUESS (medium)
    if (ref) {
        void* handle = (*(void* (**)(void*))(*(char**)(self->saveInterface) + 0x40))(self->saveInterface);  // src: GUESS (low)
        bool valid = ((char*)self)[0x28] && !BSStorage_Write_unsigned_int64(self->storage, (unsigned long long)handle);  // src: GUESS (low)
        ((char*)self)[0x28] = valid;
        written = valid && BSScript_Object_SaveObject(ref, self->storage, (const BSScript__IVMSaveLoadInterface*)self->saveInterface, (const BSScript__IVirtualMachine*)self->logger);
        ((char*)self)[0x28] = written;
        if (!written) {
            int* tagSlot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (low)
            TagScope ts(tagSlot);  // src: GUESS (low)
            char* name = nullptr;  // src: GUESS (medium)
            BSFixedString_ctor_b0f90(&name, "<unknown>");
            volatile long* refCount = nullptr;  // src: GUESS (medium)
            BSScript__ObjectTypeInfo* refBlock = nullptr;  // src: GUESS (medium)
            BSScript__ObjectTypeInfo* refSrc = (BSScript__ObjectTypeInfo*)ref->type;  // src: GUESS (medium)
            if (refSrc) {
                refCount = (volatile long*)refSrc;
                _InterlockedIncrement((volatile long*)refSrc);
                refBlock = refSrc;
                BSFixedString_assign_b11e0(&name, &refSrc->name);
            }
            char* formName = nullptr;  // src: GUESS (medium)
            char* nameSource = self->nameSource;  // src: GUESS (medium)
            (*(void (**)(void*, void*, char**))(*(char**)nameSource + 0x58))(nameSource, self->handle, &formName);
            char buffer[1048];  // src: GUESS (medium)
            crt_sprintf_s_18990(buffer, 0x400u, str_FailedToWriteScriptSAttachedToSToSaveGame, name, formName);
            char* logger = self->logger;  // src: GUESS (medium)
            (*(void (**)(void*, char*, int))(*(char**)logger + 0x18))(logger, buffer, 2);
            BSFixedString_Release(&formName);
            if (refCount) {
                if (_InterlockedExchangeAdd(refCount, -1) == 1) {
                    refBlock->Destruct_141491e00();
                    operator_delete_sized(refBlock, 0x38);
                }
            }
            BSFixedString_Release(&name);
            return ts.old;
        }
        return written;
    } else {
        bool nullValid = ((char*)self)[0x28] && !BSStream_WriteUInt32(self->storage, 0);  // src: GUESS (low)
        ((char*)self)[0x28] = nullValid;
        bool nullWritten = nullValid && BSScript_Object_SaveEmptyObject(self->storage, (const BSScript__IVMSaveLoadInterface*)self->saveInterface);  // src: GUESS (medium)
        ((char*)self)[0x28] = nullWritten;
        const char* msg;  // src: GUESS (medium)
        long long status;  // src: GUESS (medium)
        if (nullWritten) {
            status = 1;
            msg = "Null object written to save game";
        } else {
            status = 2;
            msg = "Failed to write Null object to save game";
        }
        char* logger = self->logger;  // src: GUESS (medium)
        return (*(char (**)(void*, const char*, long long))(*(char**)logger + 0x18))(logger, msg, status);
    }
}
