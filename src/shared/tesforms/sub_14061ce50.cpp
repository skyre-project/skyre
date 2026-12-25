// name: BGSSaveLoadGlobalData::RevertGlobalData  // src: LE_MAP (?RevertGlobalData@BGSSaveLoadGlobalData@@SAX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Puts all kinds of global data back to their state in a new game. Each of the three groups shares one empty load buffer.
namespace {
struct alignas(8) LoadBuffer {  // BGSLoadGameBuffer
    char unk00[0x30];
};
}

extern "C" void* BGSLoadGameBuffer_ctor(LoadBuffer* self);  // 140637820: BGSLoadGameBuffer::BGSLoadGameBuffer
extern "C" void BGSLoadGameBuffer_dtor(LoadBuffer* self);  // 140637850: BGSLoadGameBuffer::~BGSLoadGameBuffer
extern "C" void BGSSaveLoadGlobalData_RevertGlobalData_1cfb0(unsigned type, LoadBuffer* buffer, bool flag);  // 14061cfb0: RevertGlobalData

static __forceinline void RevertGroup(unsigned firstType, unsigned endType, bool flag) {
    LoadBuffer buffer;
    BGSLoadGameBuffer_ctor(&buffer);
    for (unsigned type = firstType; type < endType; ++type)
        BGSSaveLoadGlobalData_RevertGlobalData_1cfb0(type, &buffer, flag);
    BGSLoadGameBuffer_dtor(&buffer);
}

extern "C" void sub_14061ce50(bool flag) {
    RevertGroup(0, 9, flag);
    RevertGroup(100, 115, flag);
    RevertGroup(1000, 1006, flag);
}
