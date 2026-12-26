// BSScript__StackFrame -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript__StackFrame.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/BSScript__Variable.h"

struct Struct_14149c7d0;  // classhdr: method type
struct Struct_14149ca70;  // classhdr: method type
struct BSScript__IVMSaveLoadInterface;  // classhdr: method type
struct BSScript__IVirtualMachine;  // classhdr: method type
struct BSMemStorage;  // classhdr: method type
struct BSScript__Internal__VirtualMachine;  // classhdr: method type
struct BSScript__Stack;
struct BSScript__StackFrame {
    SKD_METHOD BSScript__StackFrame* StackFrame(Struct_14149c7d0* owner /* src: GUESS (medium) */, int count /* src: GUESS (medium) */); // sub_14149c7d0
    SKD_METHOD bool InitFrame(Struct_14149ca70* apFunc /* name src: FO4_PDB */, volatile long** apObjType /* name src: FO4_PDB */, unsigned long long* akSelf /* name src: FO4_PDB */, void* akArguments__p); // sub_14149ca70
    SKD_METHOD void PreSave(BSScript__IVMSaveLoadInterface* akSaveLoadInterface /* name src: FO4_PDB */, BSScript__IVirtualMachine* akVM /* name src: FO4_PDB */); // sub_14149cc60
    SKD_METHOD bool SaveFrame(BSMemStorage* stream /* src: GUESS (medium) */, BSScript__IVMSaveLoadInterface* ctx /* src: GUESS (low) */, BSScript__Internal__VirtualMachine* logSink /* src: GUESS (medium) */, unsigned int stackIndex /* src: GUESS (medium) */, unsigned int frameIndex /* src: GUESS (medium) */); // sub_14149cf60
    SKD_METHOD unsigned char LoadFrame(BSMemStorage* reader /* src: GUESS (high) */, BSScript__IVMSaveLoadInterface* loader /* src: GUESS (low) */, BSScript__IVirtualMachine* logger /* src: GUESS (medium) */, void* stackRef__p, unsigned int frameIndex /* src: GUESS (high) */, void* resumeFlag__p); // sub_14149d500
    SKD_METHOD void Clear();                            // sub_1414a1bf0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    BSScript__Stack* parent;                  // 00  // src: FO4_PDB (confidence: high) StackFrame::rkParent (owning stack whose pages are searched in SaveFrame and LoadFrame)
    BSScript__StackFrame* previousFrame;     // 08  // src: FO4_PDB (confidence: high) StackFrame::pPreviousFrame (the frame below, followed when a call returns)
    void* owningFunction;                    // 10  // src: FO4_PDB (confidence: high) (BSScript::StackFrame::pOwningFunction)
    void* owningObjectType;                  // 18  // src: FO4_PDB (confidence: medium) (BSScript::StackFrame::pOwningObjectType)
    uint32_t IP;                             // 20  // src: FO4_PDB (confidence: medium) (BSScript::StackFrame::uiIP)
    unsigned char _pad_24[0x4];
    BSScript__Variable self;                 // 28  // src: FO4_PDB (confidence: high) StackFrame::kSelf (the object the function runs on)
    uint32_t size;                           // 38  // src: FO4_PDB (confidence: medium) (BSScript::StackFrame::uiSize)
    uint8_t instructionsValid;               // 3C  // src: FO4_PDB (confidence: high) StackFrame::bInstructionsValid (set and cleared in LoadFrame and saved as flag bit 2 in both games)
};
static_assert(offsetof(BSScript__StackFrame, previousFrame) == 0x8, "BSScript__StackFrame layout");
static_assert(offsetof(BSScript__StackFrame, self) == 0x28, "BSScript__StackFrame layout");
static_assert(offsetof(BSScript__StackFrame, size) == 0x38, "BSScript__StackFrame layout");
static_assert(sizeof(BSScript__StackFrame) == 0x40, "BSScript__StackFrame layout");
static_assert(offsetof(BSScript__StackFrame, instructionsValid) == 0x3C, "BSScript__StackFrame layout");
