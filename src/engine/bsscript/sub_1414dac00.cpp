// name: BSScript::UnlinkedTypes::Function::ReadFromStorage  // src: LE_MAP (?ReadFromStorage@Function@UnlinkedTypes@BSScript@@QAE_NABVReadableStringTable@Internal@3@ABVBSStorage@@EE_N2PBDAAVErrorLogg
// Reads one function out of a compiled script: return type, documentation, flags, parameters, locals and instructions.
// Logs an error and returns false at the first thing that cannot be read.
#include <intrin.h>
#include "pex7_common.h"
#include "types/BSMemStorage.h"
#include "types/CompiledScriptStringTable.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

struct Struct_141499f20;  // BSScript::ErrorLogger

namespace {
// A string that cannot be changed and is shared. The empty one stands for "none".
struct Name {
    const char* data;
    __forceinline Name() { BSFixedString_ctor_b1040(this, InputEvent_QUserEvent_7eed0()); }
    __forceinline explicit Name(decltype(nullptr)) : data(nullptr) {}
    __forceinline ~Name() { BSFixedString_Release(this); }
};

#pragma pack(push, 4)
struct PackedOperand {
    unsigned int type;                  // 00
    unsigned char value[8];             // 04
};
#pragma pack(pop)
static_assert(sizeof(PackedOperand) == 0xC, "PackedOperand layout");
enum OperandType { kIdentifier = 1,
                   kString = 2 };  // these two have a string

struct Chunk {  // the operands of some instructions
    void* unk0;                         // 00
    Chunk* next;                        // 08
    unsigned int count;                 // 10
    PackedOperand* operands;            // 18
};

struct InstructionStream {
    void* scrapHeap;                    // 00  where the chunks come from
    unsigned int count;                 // 08
    unsigned int unkC;                  // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    void* buffer;                       // 18
    void* unk20;                        // 20  places in the buffer
    void* unk28;                        // 28
    Chunk* firstChunk;                  // 30
    Chunk* lastChunk;                   // 38
    Chunk** chunksEnd;                  // 40  where the next chunk is linked in
};
static_assert(sizeof(InstructionStream) == 0x48, "InstructionStream layout");

struct NameArray {
    unsigned long long unk0;            // 00
    Name* data;                         // 08
    unsigned long long unk10[2];
};
struct Function {
    Name returnType;                    // 00
    Name documentation;                 // 08
    bool isNative;                      // 10
    bool isGlobal;                      // 11
    unsigned char unk12[6];
    unsigned int userFlags;  // 18
    unsigned int unk1C;
    NameArray parameterNames;           // 20
    NameArray parameterTypes;           // 40
    NameArray localNames;               // 60
    NameArray localTypes;               // 80
    InstructionStream instructions;     // A0
};
static_assert(sizeof(Function) == 0xE8, "Function layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;  // 2 once the memory manager is set up
extern "C" void BSScript_UnlinkedTypes_Function_SetArgumentCount(Function* function, unsigned int count);  // 1414dce80: SetParameterCount
extern "C" void UnlinkedTypes_Function_SetLocalCount(Function* function, unsigned int count);  // 1414dcf00: SetLocalCount
extern "C" bool BSScript_UnlinkedTypes_InstructionStream_ReadFromStorage(InstructionStream* stream, const CompiledScriptStringTable* strings, const BSMemStorage* storage, unsigned char majorVersion,
                                                                         unsigned char minorVersion, bool unk, const char* fileName, Struct_141499f20* errorLogger);  // InstructionStream::ReadFromStorage

namespace {
__forceinline unsigned int SwapBytes(unsigned int value) { return _byteswap_ulong(value); }
__forceinline unsigned short SwapBytes(unsigned short value) { return _byteswap_ushort(value); }
__forceinline unsigned char SwapBytes(unsigned char value) { return value; }

struct Reader {
    CompiledScriptStringTable* strings;
    BSMemStorage* storage;
    const char* fileName;
    Struct_141499f20* errorLogger;

    __forceinline bool Fail(const char* message) const {
        const unsigned int kError = 3;
        BSScript_ErrorLogger_PostError_99f20(errorLogger, fileName, message, kError);
        return false;
    }
    template <class T>
    __forceinline bool Read(T* value) const {
        T stored;
        if (storage->Read(sizeof(T), &stored) != 0)
            return false;
        *value = storage->swapBytes ? SwapBytes(stored) : stored;
        return true;
    }
    __forceinline bool Read(Name* name) const { return BSScript_Internal_ReadableStringTable_ReadString(strings, storage, name); }

    // Reads pairs of a name and a type.
    __forceinline bool ReadVariables(unsigned int count, const NameArray& names, const NameArray& types, const char* nameError, const char* typeError) const {
        for (unsigned short i = 0; i < count; ++i) {
            Name name, type;
            if (!Read(&name))
                return Fail(nameError);
            if (!Read(&type))
                return Fail(typeError);
            TagScope tag(0x17);
            BSFixedString_assign_b11e0(&names.data[i], &name);
            BSFixedString_assign_b11e0(&types.data[i], &type);
        }
        return true;
    }
};

template <class T>
__forceinline void Exchange(T& a, T& b) {
    const T old = a;
    a = b;
    b = old;
}

__forceinline void Exchange(InstructionStream& a, InstructionStream& b) {
    Exchange(a.scrapHeap, b.scrapHeap);
    Exchange(a.count, b.count);
    Exchange(a.unkC, b.unkC);
    Exchange(a.buffer, b.buffer);
    Exchange(a.unk20, b.unk20);
    Exchange(a.unk28, b.unk28);
    Exchange(a.firstChunk, b.firstChunk);
    Exchange(a.lastChunk, b.lastChunk);
    Exchange(a.chunksEnd, b.chunksEnd);
}

__forceinline void FreeChunks(InstructionStream& stream) {
    TagScope tag(0x17);
    for (Chunk* chunk = stream.firstChunk; chunk;) {
        Chunk* next = chunk->next;
        for (unsigned int i = 0; i < chunk->count; ++i)
            if (chunk->operands[i].type == kIdentifier || chunk->operands[i].type == kString)
                BSFixedString_Release(chunk->operands[i].value);
        ScrapHeap_Deallocate(stream.scrapHeap, chunk);
        chunk = next;
    }
}

__forceinline bool ReadInstructions(const Reader& reader, Function* function, unsigned int count, unsigned char majorVersion, unsigned char minorVersion,
                                    bool unk) {
    const size_t kInstructionSize = 12;
    InstructionStream stream;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    stream.scrapHeap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    stream.count = count;
    stream.unkC = 0;
    stream.unk10 = 0;
    stream.unk14 = 0;
    MemoryManager_AutoScrapBuffer_ctor(&stream.buffer, kInstructionSize * count, 8);
    stream.unk20 = stream.buffer;
    stream.unk28 = stream.buffer;
    stream.firstChunk = nullptr;
    stream.lastChunk = nullptr;
    stream.chunksEnd = &stream.firstChunk;
    const bool isOk = BSScript_UnlinkedTypes_InstructionStream_ReadFromStorage(&stream, reader.strings, reader.storage, majorVersion, minorVersion, unk, reader.fileName, reader.errorLogger);
    if (isOk)
        Exchange(function->instructions, stream);  // what the function had before is freed below
    FreeChunks(stream);
    MemoryManager_AutoScrapBuffer_dtor(&stream.buffer);
    return isOk;
}
}

extern "C" bool sub_1414dac00(Function* function, CompiledScriptStringTable* strings, BSMemStorage* storage, unsigned char majorVersion, unsigned char minorVersion,
                              bool unk, bool loadDocumentation, const char* fileName, Struct_141499f20* errorLogger) {
    const Reader reader = {strings, storage, fileName, errorLogger};
    const unsigned char kGlobal = 1, kNative = 2;
    unsigned int userFlags = 0;
    unsigned char flags = 0;
    unsigned short parameterCount = 0, localCount = 0, instructionCount = 0;

    Name returnType;
    bool isOk = reader.Read(&returnType);
    if (isOk)
        BSFixedString_assign_b11e0(&function->returnType, &returnType);
    else
        reader.Fail("Error reading function return type from store.");
    Name documentation(nullptr);
    if (isOk) {
        isOk = loadDocumentation ? CompiledScriptLoader_ReadStringIndex_aa930(strings, storage, &documentation) : CompiledScriptLoader_SkipDocString(strings, storage);
        if (isOk)
            BSFixedString_assign_b11e0(&function->documentation, &documentation);
        else
            reader.Fail("Error reading function docstring from store.");
    }

    // After an error, what follows in the function becomes empty.
    if (!isOk || reader.Read(&userFlags))
        function->userFlags = userFlags;
    else
        isOk = reader.Fail("Error reading function user-flags from store.");
    isOk = isOk && (reader.Read(&flags) || reader.Fail("Error reading function flags from store."));
    function->isNative = (flags & kNative) != 0;
    function->isGlobal = (flags & kGlobal) != 0;

    isOk = isOk && (reader.Read(&parameterCount) || reader.Fail("Error reading function param count from store."));
    BSScript_UnlinkedTypes_Function_SetArgumentCount(function, parameterCount);
    isOk = isOk && reader.ReadVariables(parameterCount, function->parameterNames, function->parameterTypes,
                                        "Error reading function parameter name from store.", "Error reading function parameter type from store.");
    if (isOk && !reader.Read(&localCount))
        return reader.Fail("Error reading function locals count from store.");
    UnlinkedTypes_Function_SetLocalCount(function, localCount);
    isOk = isOk && reader.ReadVariables(localCount, function->localNames, function->localTypes,
                                        "Error reading function local name from store.", "Error reading function type name from store.");
    if (!isOk)
        return false;
    if (!reader.Read(&instructionCount))
        return reader.Fail("Error reading function code size from store.");
    return instructionCount == 0 || ReadInstructions(reader, function, instructionCount, majorVersion, minorVersion, unk);
}
