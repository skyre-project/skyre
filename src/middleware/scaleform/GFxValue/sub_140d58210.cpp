// name: GFx_SpriteStartDrag  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.444, 3 matched callees agree; declared void GFx_SpriteStartDrag(GASFnCall const &))
// sub_140d58210: parses drag flag and optional bounding box arguments, updates state at +0x24e0.
#include "types/GASFnCall.h"
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d58210_stateOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d58210_stateOwner {
    unsigned char _pad_0[0x24E0];
    unsigned char dragState[0x8];  // 24E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d58210_stateOwner) == 0x24E8, "Struct_140d58210_stateOwner layout");
}

namespace {
// Struct_140d58210_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d58210_a1 {
    unsigned char _pad_0[0x30];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d58210_a1) == 0x40, "Struct_140d58210_a1 layout");
}

namespace {
struct Val;

struct DragState {
    long long target;
    bool flag0;
    bool hasBounds;
    float x1;
    float y1;
    float x2;
    float y2;
    float ox;
    float oy;
};
}  // namespace

extern "C" Val* GASFnCall_Arg(char* self, unsigned int idx);  // 140d0c7f0
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GFxMovieRoot_DragState_InitCenterDelta(char* self, bool flag);  // 140d4a890
extern "C" void GFxASCharacter_ModifyOptimizedPlayList_599d0(long long self, char* stateOwner);  // 140d599d0
extern "C" long long GFx_SpriteGetTarget(GASFnCall* self);  // 140d606c0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d58210(GASFnCall* fnCall /* src: GUESS (high) */) {
    long long obj = GFx_SpriteGetTarget(fnCall);
    if (!obj)
        return;

    bool flag = false;
    DragState st;
    st.flag0 = false;
    st.hasBounds = false;
    st.x1 = 0.0f;
    st.y1 = 0.0f;
    st.x2 = 0.0f;
    st.y2 = 0.0f;
    st.ox = 0.0f;
    st.oy = 0.0f;

    int argc = fnCall->NArgs;
    if (argc > 0) {
        Val* lockArgument = GASFnCall_Arg((char*)fnCall, 0);
        flag = GASValue_ToBool((char*)lockArgument, (long long)fnCall->Env);
        if (fnCall->NArgs > 4) {
            st.hasBounds = true;
            Val* leftArgument = GASFnCall_Arg((char*)fnCall, 1);
            float x1 = (float)GASValue_ToNumber(leftArgument, (char*)fnCall->Env) * 20.0f;
            float minX = x1;

            Val* topArgument = GASFnCall_Arg((char*)fnCall, 2);
            float y1 = (float)GASValue_ToNumber(topArgument, (char*)fnCall->Env) * 20.0f;
            float minY = y1;

            Val* rightArgument = GASFnCall_Arg((char*)fnCall, 3);
            float maxX = (float)GASValue_ToNumber(rightArgument, (char*)fnCall->Env) * 20.0f;

            Val* bottomArgument = GASFnCall_Arg((char*)fnCall, 4);
            float maxY = (float)GASValue_ToNumber(bottomArgument, (char*)fnCall->Env) * 20.0f;

            if (x1 > maxX) {
                minX = maxX;
                maxX = x1;
            }
            if (y1 > maxY) {
                minY = maxY;
                maxY = y1;
            }

            st.x1 = minX;
            st.y1 = minY;
            st.x2 = maxX;
            st.y2 = maxY;
        }
    }

    st.target = obj;
    GFxMovieRoot_DragState_InitCenterDelta((char*)&st, flag);

    Struct_140d58210_stateOwner* stateOwner = (Struct_140d58210_stateOwner*)(*(char* (**)(long long))(*(long long*)obj + 0xa8))(obj);
    *(DragState*)&stateOwner->dragState = st;
    GFxASCharacter_ModifyOptimizedPlayList_599d0(obj, (char*)stateOwner);
}
