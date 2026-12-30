// name: __CxxUnhandledExceptionFilter  // src: FO4_PDB (__CxxUnhandledExceptionFilter, exact hash of the masked bytes, unique on both sides)
// sub_1415a8cc0: MSVC C++ EH exception filter; calls terminate() on specific magic values, else returns 0.

namespace {
// Struct_1415a8cc0_pPtrs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a8cc0_pPtrs {
    void* exceptionRecord;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415a8cc0_pPtrs) == 0x8, "Struct_1415a8cc0_pPtrs layout");
}

namespace {
// Struct_1415a8cc0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415a8cc0_record {
    unsigned int exceptionCode;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];
    unsigned int parameterCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned int ehMagic;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1415a8cc0_record) == 0x28, "Struct_1415a8cc0_record layout");
}
extern "C" void crt_terminate(void);  // 1415a9c1e

extern "C" int sub_1415a8cc0(Struct_1415a8cc0_pPtrs* pPtrs /* name src: FO4_PDB */) {
    // Filter gets EXCEPTION_POINTERS; first field is the EXCEPTION_RECORD.
    Struct_1415a8cc0_record* record = (Struct_1415a8cc0_record*)pPtrs->exceptionRecord;  // src: GUESS (medium)
    // 0xE06D7363 is the MSVC C++ exception code ("msc" + 0xE0).
    if (record->exceptionCode == 0xE06D7363u && record->parameterCount == 4) {
        // ExceptionInformation[0] holds the EH magic value (offset 0x20 in the record).
        unsigned ehMagic = record->ehMagic;  // src: GUESS (medium)
        if (ehMagic - 0x19930520u <= 2u || ehMagic == 0x1994000u)
            crt_terminate();
    }
    return 0;
}
