// Scaleform__Render__Text__DocView -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscaleform/Scaleform__Render__Text__DocView.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_140e48ee0;  // classhdr: method type
struct Struct_140e323a0;  // classhdr: method type
struct Scaleform__Render__Text__DocView {
    SKD_METHOD void AppendText(const char* str /* src: GUESS (confidence: medium) (text to write) */, long long len /* src: GUESS (confidence: medium) (text length) */); // sub_140e48710
    SKD_METHOD long long AppendText_140e487d0(long long text /* src: GUESS (confidence: low) */, unsigned long long textLength /* src: GUESS (confidence: low) */); // sub_140e487d0
    SKD_METHOD char* CreateHighlighterManager();        // sub_140e48c80
    SKD_METHOD char CreateVisibleTextLayout(Struct_140e48ee0* srcState /* src: GUESS (confidence: medium) */, Struct_140e323a0* ctx3 /* src: GUESS (confidence: low) */, void* ctx4__p, void* ctx5__p); // sub_140e48ee0
    SKD_METHOD unsigned long long FindFont(void* req__p, char allowLog /* src: GUESS (confidence: low) */); // sub_140e49d30
    SKD_METHOD void Format();                           // sub_140e4b740
    SKD_METHOD bool GetCharBoundaries(float* bounds /* src: GUESS (medium) */, uint64_t charIndex /* src: GUESS (medium) */); // sub_140e4c870
    SKD_METHOD uint64_t GetCharIndexAtPoint(float px /* src: GUESS (confidence: medium) */, float py /* src: GUESS (confidence: medium) */); // sub_140e4cb30
    SKD_METHOD unsigned long long GetCursorPosInLineByOffset(unsigned index /* src: GUESS (confidence: medium) */, float position /* src: GUESS (confidence: medium) */); // sub_140e4cf30
    SKD_METHOD unsigned char GetExactCharBoundaries(float* rect /* src: GUESS (confidence: high) */, unsigned long long index /* src: GUESS (confidence: high) */); // sub_140e4d140
    SKD_METHOD uint32_t GetMaxHScrollValue();           // sub_140e4dab0
    SKD_METHOD unsigned int IsUrlAtPoint(float pointX /* src: GUESS (confidence: medium) */, float pointY /* src: GUESS (confidence: medium) */, void* outRange__p); // sub_140e4f0b0
    SKD_METHOD char SetBottomVScroll(unsigned int targetIndex /* src: GUESS (confidence: medium) */); // sub_140e4faf0
    SKD_METHOD void SetFontScaleFactor(float scale);    // sub_140e4fcd0
    SKD_METHOD void SetViewRect(float* r /* src: GUESS (confidence: medium) */, int mode /* src: GUESS (confidence: medium) */); // sub_140e500c0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    uint64_t unk08;                          // 08
    void* document;                          // 10  // src: FO4_PDB (confidence: medium) DocView::pDocument (same place in the run with document listener and highlighter)
    void* unk18;                              // 18  src: SHAPE (as its methods read it)
    void* documentListener;                  // 20  // src: FO4_PDB (confidence: medium) DocView::pDocumentListener (same place in the run with document and highlighter)
    void* highlight;                         // 28  // src: FO4_PDB (confidence: high) DocView::pHighlight (passed to UpdateGlyphIndices with the editor's composition string)
    uint8_t unk30;                           // 30
    unsigned char _pad_31[0x7];
    unsigned char unk38[0x10];               // 38
    void* lineBuffer;                        // 48  // src: FO4_PDB (confidence: medium) DocView::mLineBuffer (line buffer checked and filled by Format)
    uint32_t unk50;                           // 50  src: SHAPE (as its methods read it)
    unsigned char _pad_54[0x1C];
    uint32_t firstVisibleLine;               // 70  // src: GUESS (confidence: medium)
    float textRect[4];                        // 74  // where the text is drawn
    uint32_t lineBufferHScrollOffset;        // 84  // src: FO4_PDB (confidence: medium) DocView::mLineBuffer.Geom.HScrollOffset (follows the visible rectangle and is tested for no clipping in Format)
    unsigned char _pad_88[0x48];
    uint8_t lineBufferFlags;                 // D0  // src: FO4_PDB (confidence: medium) DocView::mLineBuffer.Geom.Flags (flag byte of the line buffer geometry set and cleared in Format)
    unsigned char _pad_D1[0x27];
    float lastHScrollOffset;                 // F8  // src: GUESS (confidence: medium) (horizontal scroll kept to notice a change)
    float lastVScrollOffset;                 // FC  // src: GUESS (confidence: medium) (vertical scroll kept to notice a change)
    uint16_t unk100;                         // 100
    unsigned char _pad_102[0x3E];
    unsigned char lineBufferLineAllocator[0x18]; // 140  // src: FO4_PDB (confidence: medium) DocView::mLineBuffer.LineAllocator (allocator that frees the temporary line after Format)
    float viewRect[4];                        // 158  // src: FO4_PDB (confidence: high) DocView::ViewRect (rectangle compared with text width and height in Format)
    uint32_t textWidth;                      // 168  // src: FO4_PDB (confidence: high) DocView::TextWidth (set from the formatted size, in a run that agrees)
    uint32_t textHeight;                     // 16C  // src: FO4_PDB (confidence: high) DocView::TextHeight (set from the formatted size, in a run that agrees)
    unsigned char _pad_170[0x4];
    uint32_t maxVScrollValue;                // 174  // src: FO4_PDB (confidence: high) DocView::MaxVScroll.Value (old maximum vertical scroll read at the start of Format)
    unsigned char _pad_178[0x8];
    void* editorKit;                         // 180  // src: FO4_PDB (confidence: high) DocView::pEditorKit (asked for the composition string before updating highlights)
    unsigned char _pad_188[0x30];
    void* log;                               // 1B8  // src: GUESS (confidence: medium)
    uint16_t formatCounter;                  // 1C0  // src: FO4_PDB (confidence: high) DocView::FormatCounter (counter advanced after each format pass)
    uint16_t fontScaleFactor;                // 1C2  // src: FO4_PDB (confidence: high) DocView::FontScaleFactor (set to scale times 20 in SetFontScaleFactor in both games)
    uint8_t alignProps;                      // 1C4  // src: FO4_PDB (confidence: high) DocView::AlignProps (alignment and auto fit bits tested in Format)
    unsigned char _pad_1C5[0x1];
    uint8_t flags;                           // 1C6  // src: FO4_PDB (confidence: high) DocView::Flags (multiline and auto size bits tested in Format)
    unsigned char _pad_1C7[0x1];
    uint8_t rtFlags;                         // 1C8  // src: FO4_PDB (confidence: high) DocView::RTFlags (same bit 4 set and cleared in SetFontScaleFactor)
};
static_assert(offsetof(Scaleform__Render__Text__DocView, rtFlags) == 0x1C8, "Scaleform__Render__Text__DocView layout");
