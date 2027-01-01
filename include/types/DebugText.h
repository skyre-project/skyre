// DebugText -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/DebugText/DebugText.cpp, src/game/misc/DebugText/DebugText_p2.cpp;
// keep it in step with the class file.
// REAL BASES: IDebugText at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IDebugText=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IDebugText.h"

struct DebugText;

struct Opaque_141178cc0_arg2;  // classhdr: method type
struct Opaque_141178cc0_arg3;  // classhdr: method type
struct Opaque_141178cc0_arg4;  // classhdr: method type
struct Opaque_141178dd0_arg3;  // classhdr: method type
struct Opaque_141178dd0_arg4;  // classhdr: method type
struct Opaque_141178dd0_arg5;  // classhdr: method type
struct DebugText_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Reset;  // src: LE_MAP
    /* 002 */ void* SkipLine;  // src: LE_MAP
    /* 003 */ void* SkipLine_3;  // src: FO4_PDB
    /* 004 */ void* PrintX;  // src: LE_MAP
    /* 005 */ void* VAPrintX;  // src: LE_MAP
    /* 006 */ void* PrintLine;  // src: LE_MAP
    /* 007 */ void* VAPrintLine;  // src: FO4_PDB
    /* 008 */ void* PrintXC;  // src: LE_MAP
    /* 009 */ void* PrintXC_9;  // src: LE_MAP
    /* 00A */ void* PrintLineC;  // src: LE_MAP
    /* 00B */ void* GetCurrentLine;  // src: LE_MAP
    /* 00C */ void* SetCurrentLine;  // src: LE_MAP
};
static_assert(sizeof(DebugText_vtbl) == 0x68, "DebugText vtable");

struct DebugText : public IDebugText {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DebugText();                        // slot 000
    virtual void Reset() override;                      // slot 001  retail: sub_141178b40
    virtual void SkipLine() override;                   // slot 002  retail: sub_141178c60
    virtual void SkipLine_3() override;                 // slot 003  retail: sub_141178cc0
    virtual void PrintX() override;                     // slot 004  retail: sub_141178c80
    virtual void VAPrintX() override;                   // slot 005  retail: sub_141178d00
    virtual void PrintLine() override;                  // slot 006  retail: sub_141178dd0
    virtual void VAPrintLine() override;                // slot 007  retail: sub_141178e00
    virtual void PrintXC() override;                    // slot 008  retail: sub_141178f10
    virtual void PrintXC_9() override;                  // slot 009  retail: sub_141178ed0
    virtual void PrintLineC() override;                 // slot 00A  retail: sub_141178f50
    virtual void GetCurrentLine() override;             // slot 00B  retail: sub_141178f90
    virtual void SetCurrentLine() override;             // slot 00C  retail: sub_14117a110

    // flat union member was: const DebugText_vtbl* vtbl;                   // classhdr: vtable access

    uint64_t floatingTextList;                // 08  std::uint64_t  // src: FO4_PDB (confidence: high) DebugText::xFloatingTextList (list head cleared at the start of both constructors, the list is the first member)
    uint64_t nodeTextTail;                    // 10  std::uint64_t  // src: GUESS (confidence: medium) (tail of that linked list, updated on unlink in the dtor)
    uint32_t floatingTextCount;               // 18  std::uint32_t  // src: GUESS (confidence: medium) (lowered by one for every removed list node)
    unsigned char _pad_1C[0x4];
    uint64_t printData;                       // 20  std::uint64_t  // src: FO4_PDB (confidence: high) DebugText::xPrintData (array walked, freed and emptied by DeleteAllDebugText in both games)
    uint16_t textEntryCount;                  // 28  std::uint16_t  // src: GUESS (confidence: high) (loop bound over the printData array)
    unsigned char _pad_2A[0x6];
    uint32_t printDataCount;                  // 30  std::uint32_t  // src: GUESS (confidence: medium) (size of the print data array, limit of every loop)
    unsigned char _pad_34[0x4];
    uint64_t printLock;                       // 38  std::uint64_t  // src: FO4_PDB (confidence: high) DebugText::PrintLock (lock cleared after the print data array is constructed in both games)
    int32_t fontHeight;                       // 40  std::int32_t  // src: FO4_PDB +0x40 (old: unk40)
    int32_t height;                           // 44  std::int32_t  // src: FO4_PDB (confidence: high) DebugText::iHeight (first of three line positions computed from the font height in Reset in both games)
    int32_t unk48;                            // 48  std::int32_t
    int32_t unk4C;                            // 4C  std::int32_t
    int32_t debugTextLeftRightOffset;         // 50  std::int32_t  // src: EXE +0x50 (old: unk50)
    int32_t textRightX;                       // 54  std::int32_t  // src: GUESS (confidence: medium) (screen size value minus the left and right offset setting)
    int32_t textCenterX;                      // 58  std::int32_t  // src: GUESS (confidence: medium) (midpoint between the left offset and the right position, set in Reset)
    unsigned char _pad_5C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD DebugText* Construct();                  // sub_1411780d0
    SKD_METHOD long long UpdateLayout();                // sub_141178b40
    SKD_METHOD __int64 PrintX(__int64 key /* src: GUESS (low) */, __int64 value /* src: GUESS (low) */, ...); // sub_141178c80
    SKD_METHOD long long PrintX(Opaque_141178cc0_arg2* xPosition /* src: GUESS (low) */, Opaque_141178cc0_arg3* location /* src: GUESS (low) */, Opaque_141178cc0_arg4* justify /* src: GUESS (low) */, long long format /* src: GUESS (low) */, long long arg6 /* src: GUESS (low) */);        // sub_141178cc0
    SKD_METHOD __int64 VAPrintX(int firstVal /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int justify /* src: GUESS (low) */, const char* fmt /* src: GUESS (high) */, char* args /* src: GUESS (high) */, __int64 extra7 /* src: GUESS (low) */); // sub_141178d00
    SKD_METHOD __int64 PrintLine(void* text /* src: GUESS (low) */, Opaque_141178dd0_arg3* location /* src: GUESS (low) */, Opaque_141178dd0_arg4* justify /* src: GUESS (low) */, Opaque_141178dd0_arg5* arg5 /* src: GUESS (low) */); // sub_141178dd0
    SKD_METHOD __int64 VAPrintLine(int slotIndex /* src: GUESS (medium) */, int delta /* src: GUESS (low) */, const char* format /* src: GUESS (high) */, char* arglist /* src: GUESS (high) */, __int64 ctx /* src: GUESS (low) */); // sub_141178e00
    SKD_METHOD __int64 PrintXC(__int64 xPosition /* src: GUESS (low) */, __int64 color /* src: GUESS (low) */, __int64 format /* src: GUESS (low) */, ...);         // sub_141178ed0
    SKD_METHOD long long PrintXC(long long xPosition /* src: GUESS (low) */, long long color /* src: GUESS (low) */, unsigned location /* src: GUESS (low) */, unsigned justify /* src: GUESS (low) */, long long format /* src: GUESS (low) */, ...);          // sub_141178f10
    SKD_METHOD long long PrintLineC(long long tint /* src: GUESS (medium) */, unsigned anchor /* src: GUESS (medium) */, unsigned alignment /* src: GUESS (medium) */, long long message /* src: GUESS (medium) */, ...);       // sub_141178f50
    SKD_METHOD DebugText* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14117a060
    SKD_METHOD void** Destruct();                       // sub_1411782c0
    SKD_METHOD void SetPositionAligned(float baseX /* src: GUESS (medium) */, float baseY /* src: GUESS (medium) */, int alignMode /* src: GUESS (medium) */); // sub_1411789d0
    SKD_METHOD __int64 Print(char* text /* src: GUESS (medium) */, float posX /* src: GUESS (medium) */, float posY /* src: GUESS (medium) */, int matchKey /* src: GUESS (low) */, int val6 /* src: GUESS (low) */, float val7 /* src: GUESS (low) */, int val8 /* src: GUESS (low) */, __int64 extra /* src: GUESS (low) */);            // sub_1411791a0
    SKD_METHOD void DeleteAllDebugText();               // sub_1411795a0
    static __declspec(noinline) DebugText* Instance(char allocate /* src: GUESS (medium) */); // sub_1411784f0
    static SKD_METHOD long long Free();                 // sub_1411785a0
    static float GetDebugTextFontHeight() throw(...);   // sub_1411787e0
    SKD_METHOD unsigned Print_141178fa0(const char* src /* src: GUESS (high) text to store */, unsigned id /* src: GUESS (high) record key */); // sub_141178fa0
    static SKD_METHOD uint64_t SetColor(void* self__p, void* color__p); // sub_141179a10
    static SKD_METHOD void ClearFloatingText(void* self__p, int key /* src: GUESS (low) */); // sub_141179b20
    SKD_METHOD bool GetDebugText(char* outBuffer /* src: GUESS (medium) */, float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, int key /* src: GUESS (medium) */); // sub_1411796a0
    static SKD_METHOD int Render();                     // sub_1411798b0
    SKD_METHOD __int64 Destruct_141179ff0();            // sub_141179ff0
    static SKD_METHOD void* GetFloatingText(void* container__p, void* unused /* src: GUESS (high) parameter never read */, int key /* src: GUESS (medium) compared against node+0x30 */, unsigned int* outValue /* src: GUESS (medium) receives node+0x34 */); // sub_141179dc0
};

static_assert(sizeof(DebugText) == 0x60, "DebugText layout");
static_assert(offsetof(DebugText, floatingTextList) == 0x08, "DebugText layout");
static_assert(offsetof(DebugText, nodeTextTail) == 0x10, "DebugText layout");
static_assert(offsetof(DebugText, floatingTextCount) == 0x18, "DebugText layout");
static_assert(offsetof(DebugText, printData) == 0x20, "DebugText layout");
static_assert(offsetof(DebugText, textEntryCount) == 0x28, "DebugText layout");
static_assert(offsetof(DebugText, printDataCount) == 0x30, "DebugText layout");
static_assert(offsetof(DebugText, printLock) == 0x38, "DebugText layout");
static_assert(offsetof(DebugText, fontHeight) == 0x40, "DebugText layout");
static_assert(offsetof(DebugText, height) == 0x44, "DebugText layout");
static_assert(offsetof(DebugText, unk48) == 0x48, "DebugText layout");
static_assert(offsetof(DebugText, unk4C) == 0x4C, "DebugText layout");
static_assert(offsetof(DebugText, debugTextLeftRightOffset) == 0x50, "DebugText layout");
static_assert(offsetof(DebugText, textRightX) == 0x54, "DebugText layout");
static_assert(offsetof(DebugText, textCenterX) == 0x58, "DebugText layout");
