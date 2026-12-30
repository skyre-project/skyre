// BSScript__Internal__FunctionMessage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__FunctionMessage.h
#include "types/BSScript__Internal__FunctionMessage.h"
#include "types/Struct_140ec2310.h"
#include "types/BSScript__Internal__IFuncCallQuery.h"
#include "types/BSMemStorage.h"
#include "types/SaveStorageWrapper.h"
#include "types/BSScript__IVMSaveLoadInterface.h"
#include <stdint.h>
#include <stdlib.h>
#include <intrin.h>
#include "types/BSScript__IVirtualMachine.h"
struct BSScript__Internal__IFuncCallQuery;
namespace {
// Struct_1414af3b0_obj_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1414af3b0_obj::unk08; class not known)
struct Struct_1414af3b0_obj_unk08 {
    unsigned char _pad_0[0x80];
    unsigned int unk80;  // 80
};
static_assert(sizeof(Struct_1414af3b0_obj_unk08) == 0x84, "Struct_1414af3b0_obj_unk08 layout");
}
namespace {
// Struct_1414af3b0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414af3b0_obj {
    char byteVal;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
    Struct_1414af3b0_obj_unk08* stack;  // 08  src: GUESS (medium)
    void* funcQuery;                    // 10  // src: FO4_PDB (confidence: medium) (BSScript::Internal::FunctionMessage::pFuncQuery)
};
static_assert(sizeof(Struct_1414af3b0_obj) == 0x18, "Struct_1414af3b0_obj layout");
}
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);
extern "C" int BSStream_WriteUInt32(void* self, unsigned int value);
extern "C" bool BSScript_Internal_IFuncCallQuery_WriteQuery(BSScript__Internal__IFuncCallQuery* a, void* b, void* c);
struct BSScript__IVMSaveLoadInterface;
struct BSScript__IVirtualMachine;
namespace {
// Struct_1414af4d0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414af4d0_refObj {
    unsigned long long unk00;           // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414af4d0_refObj) == 0x10, "Struct_1414af4d0_refObj layout");
}
namespace {
// Struct_1414af4d0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414af4d0_record {
    unsigned int type;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char stack[0x8];           // 08  src: GUESS (medium)
    void* funcQuery;                    // 10  // src: FO4_PDB (confidence: medium) (BSScript::Internal::FunctionMessage::pFuncQuery)
};
static_assert(sizeof(Struct_1414af4d0_record) == 0x18, "Struct_1414af4d0_record layout");
}
extern "C" bool BSScript_Internal_IFuncCallQuery_ReadQuery(void* a1, BSScript__IVMSaveLoadInterface* a2, BSScript__IVirtualMachine* a3, void* a4, void* a5);

// sub_1414af3b0  name: BSScript::Internal::FunctionMessage::WriteMessage  // src: LE_MAP (?WriteMessage@FunctionMessage@Internal@BSScript@@QBE_NAAVBSStorage@@ABVIVMSaveLoadInterface@3@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 3.5)
// sub_1414af3b0: byte write to stream (buffered or vtable), then flag/ptr write-back and tail-dispatch to sub_1414dd8f0.
char BSScript__Internal__FunctionMessage::WriteMessage(BSMemStorage* storage /* src: GUESS (medium) */, char* ctx /* src: GUESS (low) */) {
    SKD_FN(1414af3b0);
    Struct_1414af3b0_obj* obj /* src: GUESS (low) */ = (Struct_1414af3b0_obj*)this;
    char byteVal;  // src: GUESS (medium)
    char failed;  // src: GUESS (medium)
    char ret;  // src: GUESS (medium)
    BSScript__Internal__IFuncCallQuery* target;  // src: GUESS (medium)
    Struct_140ec2310* buf;  // src: GUESS (medium)
    Struct_140ec2310* buf2;  // src: GUESS (medium)
    char* dst;  // src: GUESS (medium)
    byteVal = obj->byteVal;
    if (storage->useStreamBuffer == 0 || storage->streamBuffer == nullptr) {
        if (storage->Write(1, &byteVal))
            goto L8;
    } else {
        if (BSStorage_PrepareStreamBuffer(storage, 1u))
            goto L8;
        buf = storage->streamBuffer;
        dst = (char*)buf->head;
        *dst = byteVal;
        ++*(char**)&buf->head;
    }
    if (!BSStream_WriteUInt32(storage, obj->stack->unk80)) {
        failed = 1;
        goto L9;
    }
L8:
    failed = 0;
L9:
    target = (BSScript__Internal__IFuncCallQuery*)obj->funcQuery;
    if (failed) {
        byteVal = target != 0;
        if (storage->useStreamBuffer && storage->streamBuffer) {
            if (!BSStorage_PrepareStreamBuffer(storage, 1u)) {
                buf2 = storage->streamBuffer;
                dst = (char*)buf2->head;
                *dst = byteVal;
                ret = 1;
                ++*(char**)&buf2->head;
                goto L17;
            }
        } else if (!storage->Write(1, &byteVal)) {
            ret = 1;
            goto L17;
        }
    }
    ret = 0;
L17:
    if (target) {
        if (ret)
            return BSScript_Internal_IFuncCallQuery_WriteQuery(target, storage, ctx);  // SerializeEventMessage
    }
    return ret;  // src: GUESS (low)
}

// sub_1414af4d0  name: BSScript::Internal::FunctionMessage::ReadMessage  // src: LE_MAP (?ReadMessage@FunctionMessage@Internal@BSScript@@QAE_NABVBSStorage@@ABVIVMSaveLoadInterface@3@AAVIVirtualMachine@3@AA_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414af4d0: deserializes a record from a stream and resolves its reference
bool BSScript__Internal__FunctionMessage::ReadMessage(BSMemStorage* stream /* src: GUESS (medium) */, BSScript__IVMSaveLoadInterface* resolver /* src: GUESS (medium) */, BSScript__IVirtualMachine* ctx /* src: GUESS (low) */, bool* flag /* src: GUESS (medium) */) {
    SKD_FN(1414af4d0);
    Struct_1414af4d0_record* record /* src: GUESS (medium) */ = (Struct_1414af4d0_record*)this;
    uint8_t type = 0;  // src: GUESS (medium) (value read from stream, must be < 3)
    bool readOk = false;  // src: GUESS (medium) (set when type byte is valid)
    uint8_t typeByte;  // src: GUESS (medium) (raw type byte read from stream)
    if (stream->Read(1, &typeByte) == 0) {
        type = typeByte;
        if (type < 3)
            readOk = true;
    }

    record->type = type;
    uint32_t recordId = 0;  // src: GUESS (medium) (record id read from stream)
    // volatile: the swapped copy is kept in memory so the compiler does not fold the byte-swap path
    volatile uint32_t swapped_id = 0;

    bool idOk;  // src: GUESS (medium) (set when id read succeeds)
    uint32_t idBuf[14];  // src: GUESS (low) (scratch buffer, only element 0 is used)
    if (readOk && stream->Read(4, idBuf) == 0) {
        recordId = idBuf[0];
        swapped_id = recordId;
        if ((char)stream->swapBytes != 0) {  // byte-swap when the stream is flagged big-endian
            swapped_id = _byteswap_ulong(swapped_id);
            recordId = swapped_id;
        }
        idOk = true;
    } else {
        idOk = false;
    }

    bool resolved = resolver->GetStackByID(recordId, &record->stack);  // src: GUESS (medium) (resolver call result)
    *flag = (resolved && *flag);

    bool result;  // src: GUESS (medium) (return value, true when all reads succeed)
    uint8_t hasRef;  // src: GUESS (medium) (flag byte: nonzero means a reference follows)
    if (idOk && stream->Read(1, &hasRef) == 0) {
        result = true;
        if (hasRef != 0) {
            uint64_t* refField = (uint64_t*)&record->funcQuery;  // src: GUESS (medium) (reference slot in record)
            if (BSScript_Internal_IFuncCallQuery_ReadQuery(stream, resolver, ctx, flag, refField) && *refField != 0)
                return result;
            return false;
        }
    } else {
        result = false;
    }

    Struct_1414af4d0_refObj* refObj = (Struct_1414af4d0_refObj*)record->funcQuery;  // src: GUESS (medium) (previously held reference)
    if (refObj) {
        record->funcQuery = nullptr;
        // release the old reference; free it when this was the last owner
        if (_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1) {
            (*(void(__fastcall**)(void*, uint32_t))(refObj->unk00))(refObj, 1);
        }
    }
    return result;
}
