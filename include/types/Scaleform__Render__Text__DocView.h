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
    SKD_METHOD long long AppendText_140e487d0(long long arg2 /* src: GUESS (confidence: low) */, unsigned long long arg3 /* src: GUESS (confidence: low) */); // sub_140e487d0
    SKD_METHOD char* CreateHighlighterManager();        // sub_140e48c80
    SKD_METHOD char CreateVisibleTextLayout(Struct_140e48ee0* srcState /* src: GUESS (confidence: medium) */, Struct_140e323a0* ctx3 /* src: GUESS (confidence: low) */, void* ctx4__p, void* ctx5__p); // sub_140e48ee0
    SKD_METHOD unsigned long long FindFont(void* req__p, char allowLog /* src: GUESS (confidence: low) */); // sub_140e49d30
    SKD_METHOD void Format();                           // sub_140e4b740
    SKD_METHOD bool GetCharBoundaries(float* a2, uint64_t a3); // sub_140e4c870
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
    void* document;                          // 10  // src: GUESS (confidence: medium)
    unsigned char _pad_18[0x8];
    void* listener;                          // 20  // src: GUESS (confidence: medium)
    void* highlight;                         // 28  // src: GUESS (confidence: medium)
    uint8_t unk30;                           // 30
    unsigned char _pad_31[0x7];
    unsigned char unk38[0x10];               // 38
    void* lines;                             // 48  // src: GUESS (confidence: medium)
    unsigned char _pad_50[0x20];
    uint32_t firstVisibleLine;               // 70  // src: GUESS (confidence: medium)
    unsigned char textRect[0x10];            // 74  // where the text is drawn
    uint32_t hScrollOffset;                  // 84  // src: GUESS (confidence: medium)
    unsigned char _pad_88[0x48];
    uint8_t geometryFlags;                   // D0  // src: GUESS (confidence: medium)
    unsigned char _pad_D1[0x27];
    float unkF8;                             // F8
    float unkFC;                             // FC
    uint16_t unk100;                         // 100
    unsigned char _pad_102[0x3E];
    unsigned char lineAllocator[0x18];       // 140  // src: GUESS (confidence: medium)
    unsigned char viewRect[0x10];            // 158  // src: GUESS (confidence: medium)
    uint32_t textWidth;                      // 168  // src: GUESS (confidence: medium)
    uint32_t textHeight;                     // 16C  // src: GUESS (confidence: medium)
    unsigned char _pad_170[0x4];
    uint32_t maxVScroll;                     // 174  // src: GUESS (confidence: medium)
    unsigned char _pad_178[0x8];
    void* editor;                            // 180  // src: GUESS (confidence: medium)
    unsigned char _pad_188[0x30];
    void* log;                               // 1B8  // src: GUESS (confidence: medium)
    uint16_t formatCounter;                  // 1C0  // src: GUESS (confidence: medium)
    uint16_t unk1C2;                         // 1C2
    uint8_t alignProps;                      // 1C4  // src: GUESS (confidence: medium)
    unsigned char _pad_1C5[0x1];
    uint8_t flags;                           // 1C6  // src: GUESS (confidence: medium)
    unsigned char _pad_1C7[0x1];
    uint8_t runtimeFlags;                    // 1C8  // src: GUESS (confidence: medium)
};
static_assert(offsetof(Scaleform__Render__Text__DocView, runtimeFlags) == 0x1C8, "Scaleform__Render__Text__DocView layout");
