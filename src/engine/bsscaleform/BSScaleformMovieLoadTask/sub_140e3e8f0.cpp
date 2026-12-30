// name: GFxStyledText::GetAllocator  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GFxStyledText::GetAllocator: makes the text allocator at the first call and keeps it; GFxStyledText and its formatter pass it to SetFormat and the like)
// sub_140e3e8f0: lazily create and cache an 0x88-byte ref-counted helper at self+0x10 (allocated via a factory vcall).
#include "types/GMemoryHeap.h"
#include "types/StyledTextContextRecord.h"
#include "types/BSTask.h"
#include "types/GFxStyledText.h"
#include "global_names.h"  // global names
struct GMemoryHeap;


namespace {
// Struct_140e3e8f0_textFactory: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e3e8f0_textFactory {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140e3e8f0_textFactory) == 0x8, "Struct_140e3e8f0_textFactory layout");
}

namespace {
// Struct_140e3e8f0_textContext: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3e8f0_textContext {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int RefCount;                 // 08  src: GUESS (low) (field of GFxTextAllocator)
    unsigned char _pad_C[0x4];
    void* TextFormatStorage;                        // 10  src: GUESS (low) (field of GFxTextAllocator)
    void* paragraphFormats;                        // 18  src: GUESS (low)
    unsigned int TextFormatStorageCap;                 // 20  src: GUESS (low) (field of GFxTextAllocator)
    unsigned int paragraphFormatLimit;                 // 24  src: GUESS (low)
    unsigned int NewParagraphId;                 // 28  src: GUESS (low) (field of GFxTextAllocator)
    unsigned char _pad_2C[0x4];
    void* textFactory;                        // 30  src: GUESS (low)
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
    unsigned char fontList[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    void* unk60;                        // 60
    void* unk68;                        // 68
    unsigned int color;                 // 70  src: GUESS (low)
    unsigned int unk74;                 // 74
    unsigned char unk78;                // 78
    unsigned char _pad_79[0x1];
    unsigned short unk7A;  // 7A
    unsigned char _pad_7C[0x4];
    unsigned char Flags;  // 80  src: GUESS (low) (field of GFxTextAllocator)
    unsigned char _pad_81[0x7];
};
static_assert(sizeof(Struct_140e3e8f0_textContext) == 0x88, "Struct_140e3e8f0_textContext layout");
}
extern "C" void* DAT_143275ae0;
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a2ac58[];
extern "C" unsigned long long* GFxValue_ctor_fcc30(void*, GMemoryHeap*);  // 140cfcc30
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" StyledTextContextRecord* sub_140e3e8f0(GFxStyledText* self /* src: GUESS (high) */) {
    void* result = self->pTextAllocator;  // src: GUESS (medium) (cached helper pointer at +0x10)
    if (result == 0) {
        Struct_140e3e8f0_textFactory* textFactory = (Struct_140e3e8f0_textFactory*)((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->GetAllocHeap((GMemoryHeap*)GMemory_pGlobalHeap, (void*)self);  // src: GUESS (low) (factory returned by global manager vcall)
        Struct_140e3e8f0_textContext* textContext = (Struct_140e3e8f0_textContext*)((void* (*)(void*, unsigned long long, unsigned int))(*(const GMemoryHeap_vtbl**)textFactory)->Alloc_A)(textFactory, 0x88, 0);  // src: GUESS (medium) (0x88-byte allocation via factory vcall); class: GUESS (confidence: medium) (read, not recorded)
        result = 0;
        if (textContext != 0) {
            textContext->vtbl = GRefCountImplCore_vftable;
            textContext->RefCount = 1;
            textContext->vtbl = GFxTextAllocator_vftable;
            textContext->TextFormatStorage = 0;
            textContext->paragraphFormats = 0;
            textContext->TextFormatStorageCap = 100;
            textContext->paragraphFormatLimit = 100;
            textContext->NewParagraphId = 1;
            textContext->textFactory = textFactory;
            textContext->unk38 = 1;
            GFxValue_ctor_fcc30(&textContext->fontList, (GMemoryHeap*)textFactory);
            GFxValue_ctor_fcc30(&textContext->unk50, (GMemoryHeap*)textFactory);
            textContext->unk60 = 0;
            textContext->unk68 = 0;
            textContext->color = 0xff000000u;
            textContext->unk74 = 0;
            textContext->unk78 = 0;
            textContext->unk7A = 0;
            textContext->Flags = 0;
            result = textContext;
        }
        if (self->pTextAllocator != 0) GRefCountNTSImpl_Release(self->pTextAllocator);  // release previous value before replacing
        self->pTextAllocator = (GFxTextAllocator*)result;
    }
    return (StyledTextContextRecord*)result;
}
