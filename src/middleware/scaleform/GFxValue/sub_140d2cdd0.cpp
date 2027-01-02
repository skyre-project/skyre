// name: GASActionBuffer::ProcessDeclDict  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.667; declared void GASActionBuffer::ProcessDeclDict(GASStringContext *,unsigned int,unsigned int,GFxActionLogger &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2cdd0 -- Scaleform GFx AS bytecode: ProcessDeclDict(offset a3, end a4) of the action buffer a1: the dict table (u16
// count followed by NUL-terminated strings) at buf[a3+3..] is turned into an array of interned strings (a1+0x18: {data,
// count, capacity, default string}). Reports "already processed" if the dict offset was set before, and "dict length
// exceeded" (filling the remaining slots with "<invalid>") for a truncated table.
#include "types/GASActionBufferData.h"
#include "types/GASStringNode.h"
#include "types/GASActionBuffer.h"
#include "types/GASGlobalContext.h"
#include "types/GFxActionLogger.h"
#include "types/GASStringContext.h"

namespace {
// Struct_140d2cdd0_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2cdd0_v24 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2cdd0_v24) == 0x14, "Struct_140d2cdd0_v24 layout");
}

namespace {
// Struct_140d2cdd0_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2cdd0_v14 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned long long capacity;           // 08  src: GUESS (low)
    unsigned long long allocatedCount;           // 10  src: GUESS (medium)
    long long fillNode;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d2cdd0_v14) == 0x20, "Struct_140d2cdd0_v14 layout");
}

extern "C" void GArrayDataBase_GASString_Reserve(void* arr, void* arr2, unsigned long long n);  // 140d00720
extern "C" long long GASStringManager_CreateStringNode_09c80(void* strMgr, const char* s);  // 140d09c80
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GFxActionLogger_LogScriptError(void* log, const char* fmt, ...);  // 140d2ba50

typedef unsigned char (*EnabledFn)(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d2cdd0(GASActionBuffer* self, GASStringContext* stringContext, int startPc, unsigned stopPc, GFxActionLogger* logger) {
    unsigned index = 0;
    GASActionBufferData* unk10 = (GASActionBufferData*)(void*)self->pBufferData;
    unsigned char* bytecode;
    if (!unk10->BufferLen || (bytecode = (unsigned char*)unk10->pBuffer, !*bytecode))
        bytecode = 0;
    int unk38 = self->DeclDictProcessedAt;
    if (unk38 != startPc) {
        if (unk38 == -1) {
            self->DeclDictProcessedAt = startPc;
            unsigned long long unk20 = self->unk20;
            Struct_140d2cdd0_v14* unk18 = (Struct_140d2cdd0_v14*)&self->Dictionary;
            unsigned position = startPc + 2;
            unsigned wordCount = bytecode[startPc + 3] | ((unsigned)bytecode[startPc + 4] << 8);
            unsigned long long newCapacity = wordCount;
            if (newCapacity >= unk20) {
                if (newCapacity >= unk18->allocatedCount)
                    GArrayDataBase_GASString_Reserve(unk18, unk18, newCapacity + (newCapacity >> 2));
            } else {
                long long* trailingSlot = (long long*)(&((unsigned long long*)unk18->entries)[unk20 - 1]);
                unsigned long long remaining = unk20 - newCapacity;
                if (unk20 != newCapacity) {
                    do {
                        GASStringNode* dropEntry = (GASStringNode*)*trailingSlot;
                        if (--dropEntry->RefCount == 0)
                            GASStringNode_ReleaseNode(dropEntry);
                        --trailingSlot;
                        --remaining;
                    } while (remaining);
                }
                if (newCapacity < (unk18->allocatedCount >> 1))
                    GArrayDataBase_GASString_Reserve(unk18, unk18, newCapacity);
            }
            unk18->capacity = newCapacity;
            if (newCapacity > unk20) {
                long long* cursor = (long long*)(&((unsigned long long*)unk18->entries)[unk20]);
                for (unsigned long long i = newCapacity - unk20; i; --i) {
                    Struct_140d2cdd0_v24* fillNode = (Struct_140d2cdd0_v24*)unk18->fillNode;
                    *cursor++ = (long long)fillNode;
                    ++fillNode->refCount;
                }
            }
            if (wordCount) {
                for (unsigned long long j = 0;; ++j) {
                    unsigned char* str = &bytecode[position + 3];
                    GASStringNode* stringNode = (GASStringNode*)GASStringManager_CreateStringNode_09c80(stringContext->pContext->StringManager, (const char*)str);
                    ++stringNode->RefCount;
                    long long* dictionarySlot = (long long*)(&((unsigned long long*)unk18->entries)[j]);
                    ++stringNode->RefCount;
                    GASStringNode* oldNode = (GASStringNode*)*dictionarySlot;
                    if (--oldNode->RefCount == 0)
                        GASStringNode_ReleaseNode(oldNode);
                    *dictionarySlot = (long long)stringNode;
                    if (--stringNode->RefCount == 0)
                        GASStringNode_ReleaseNode(stringNode);
                    if (*str) {
                        for (;;) {
                            if (!(position < stopPc)) {
                                if ((*(EnabledFn*)(*(char**)logger + 8))(logger))
                                    GFxActionLogger_LogScriptError(logger, "Error: Action buffer dict length exceeded\n");
                                if (index < wordCount) {
                                    unsigned long long slotOffset = 8 * j;
                                    unsigned long long remaining = wordCount - index;
                                    do {
                                        GASStringNode* object = (GASStringNode*)GASStringManager_CreateStringNode_09c80(stringContext->pContext->StringManager, "<invalid>");
                                        ++object->RefCount;
                                        char* unk00 = (char*)unk18->entries;
                                        ++object->RefCount;
                                        GASStringNode* replacedNode = (GASStringNode*)*(long long*)(unk00 + slotOffset);
                                        if (--replacedNode->RefCount == 0)
                                            GASStringNode_ReleaseNode(replacedNode);
                                        *(long long*)(unk00 + slotOffset) = (long long)object;
                                        if (--object->RefCount == 0)
                                            GASStringNode_ReleaseNode(object);
                                        slotOffset += 8;
                                        --remaining;
                                    } while (remaining);
                                }
                                return;
                            }
                            if (!bytecode[++position + 3])
                                break;
                        }
                    }
                    ++position;
                    if (++index >= wordCount)
                        return;
                }
            }
        } else if ((*(EnabledFn*)(*(char**)logger + 8))(logger)) {
            GFxActionLogger_LogScriptError(logger, "Error: ProcessDeclDict(%d, %d) - DeclDict was already processed at %d\n", startPc, stopPc,
                                           self->DeclDictProcessedAt);
        }
    }
}
