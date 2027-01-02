// name: GFxEditTextCharacter::GetText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.898, 3 matched callees agree; declared GASString GFxEditTextCharacter::GetText(GASEnvironment *,bool)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASStringNode.h"
#include "types/GASGlobalContext.h"
#include "engine_views.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140d9e690.h"
#include "types/Struct_140d93fc0.h"
#include "types/GMemoryHeap.h"
#include "types/GFxEditTextCharacter.h"
#include <intrin.h>
#include "global_names.h"  // global names

// sub_140d93fc0: resolve a ref handle via a4 path, addref result into *a2, release old handle (vcall +0x60 on last ref)
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void* GFxTextDocView_GetHtml(long long self, void* value);  // 140e4d600
extern "C" Struct_140d9e690* GFxTextDocView_GetText(long long self, void* p2);  // 140e4de40
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_140d93fc0(GFxEditTextCharacter* self, GASEnvironment* environment, GASEnvironment* object /* src: GUESS (low) */, char wantHtml /* src: GUESS (medium) */) {
    // splitlocal_fix: retail stack record rsp+0x28..0x48 {textHandle +0x0, v18 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v17[0x8 + 0x20];
    using slf_v17_t0 = long long;
    slf_v17_t0& textHandle = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x8 + 0x0);
    static_assert(sizeof(slf_v17_t0) <= 0x8, "splitlocal_fix: textHandle overruns its retail slot");
    using slf_v17_t1 = long long;
    slf_v17_t1& textLength = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x8 + 0x8);
    static_assert(sizeof(slf_v17_t1) <= 0x18, "splitlocal_fix: v18 overruns its retail slot");
    long long htmlHandle;
    long long copy;
    GASStringNode* stringNode;
    if (wantHtml) {
        Struct_140d93fc0* unk170 = (Struct_140d93fc0*)self->styleSheetHolder;
        if (unk170 && unk170->styleSheet) {
            GASStringNode* emptyNode = (GASStringNode*)GASStringManager_CreateStringNode_0a130(
                (long long)object->StringContext_pContext->StringManager,
                (char*)((self->originalText & 0xFFFFFFFFFFFFFFFCull) + 0xC),
                *(unsigned long long*)(self->originalText & 0xFFFFFFFFFFFFFFFCull) & 0x7FFFFFFFFFFFFFFFull);
            environment->__vftable = emptyNode;
            ++emptyNode->RefCount;
            return (long long*)environment;
        }
        char htmlFlag = *(unsigned char*)&self->textFieldFlags >> 1;
        long long unk118 = (long long)self->textDocView;
        if ((htmlFlag & 1) != 0) {
            long long* html = (long long*)GFxTextDocView_GetHtml(unk118, &htmlHandle);
            stringNode = (GASStringNode*)GASStringManager_CreateStringNode_0a130(
                (long long)object->StringContext_pContext->StringManager,
                (char*)((*html & 0xFFFFFFFFFFFFFFFCull) + 0xC),
                *(unsigned long long*)(*html & 0xFFFFFFFFFFFFFFFCLL) & 0x7FFFFFFFFFFFFFFFull);
            ++stringNode->RefCount;
            copy = htmlHandle;
        } else {
            Struct_140d9e690* text = GFxTextDocView_GetText(unk118, &textHandle);
            stringNode = (GASStringNode*)GASStringManager_CreateStringNode_0a130(
                (long long)object->StringContext_pContext->StringManager,
                (char*)(((long long)text->taggedText & 0xFFFFFFFFFFFFFFFCull) + 0xC),
                *(unsigned long long*)((long long)text->taggedText & 0xFFFFFFFFFFFFFFFCLL) & 0x7FFFFFFFFFFFFFFFull);
            ++stringNode->RefCount;
            copy = textHandle;
        }
    } else {
        Struct_140d9e690* text = GFxTextDocView_GetText((long long)self->textDocView, &textLength);
        stringNode = (GASStringNode*)GASStringManager_CreateStringNode_0a130(
            (long long)object->StringContext_pContext->StringManager,
            (char*)(((long long)text->taggedText & 0xFFFFFFFFFFFFFFFCull) + 0xC),
            *(unsigned long long*)((long long)text->taggedText & 0xFFFFFFFFFFFFFFFCLL) & 0x7FFFFFFFFFFFFFFFull);
        ++stringNode->RefCount;
        copy = textLength;
    }
    environment->__vftable = stringNode;
    if (_InterlockedExchangeAdd((volatile long*)&((unsigned char*)&((CountedObject*)(copy & 0xFFFFFFFFFFFFFFFCll))->refCount)[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(copy & 0xFFFFFFFFFFFFFFFCll));
    return (long long*)environment;
}
