// name: DirectX::OptimizeAlpha<1>  // src: FO4_PDB (order: between 141039160 and 141039d60; position, no other candidate close, 1 direct neighbour paired; FO4 size 1642, here 2351)
// sub_141039310: DirectXTex OptimizeAlpha<true> endpoint optimizer
#include <stddef.h>
#include <stdint.h>

extern "C" float DAT_141a79d20[];
extern "C" float DAT_141a79d38[];
extern "C" float DAT_141a79d50[];
extern "C" float DAT_141a79d70[];

extern "C" void sub_141039310(float* pX, float* pY, const float* pPoints, size_t cSteps) {
    const float* pC = (cSteps == 6) ? DAT_141a79d20 : DAT_141a79d50;
    const float* pD = (cSteps == 6) ? DAT_141a79d38 : DAT_141a79d70;

    float fMin = 1.0f;
    float fMax = -1.0f;

    if (cSteps == 8) {
        for (size_t i = 0; i < 16; ++i) {
            float v = pPoints[i];
            if (v < fMin)
                fMin = v;
            if (v > fMax)
                fMax = v;
        }
    } else {
        for (size_t i = 0; i < 16; ++i) {
            float v = pPoints[i];
            if (v < fMin && v > -1.0f)
                fMin = v;
            if (v > fMax && v < 1.0f)
                fMax = v;
        }
        if (fMin == fMax)
            fMax = 1.0f;
    }

    float fSteps = (float)(cSteps - 1);

    for (size_t iter = 0; iter < 8; ++iter) {
        if ((fMax - fMin) < (1.0f / 256.0f))
            break;

        float fScale = fSteps / (fMax - fMin);

        float pSteps[8];
        for (size_t i = 0; i < cSteps; ++i)
            pSteps[i] = pC[i] * fMin + pD[i] * fMax;

        if (cSteps == 6) {
            pSteps[6] = -1.0f;
            pSteps[7] = 1.0f;
        }

        float dX = 0.0f;
        float dY = 0.0f;
        float d2X = 0.0f;
        float d2Y = 0.0f;

        for (size_t i = 0; i < 16; ++i) {
            float fDot = (pPoints[i] - fMin) * fScale;

            size_t iStep;
            if (fDot <= 0.0f) {
                iStep = (cSteps == 6 && pPoints[i] <= fMin * 0.5f) ? 6 : 0;
            } else if (fDot >= fSteps) {
                iStep = (cSteps == 6 && pPoints[i] >= (fMax + 1.0f) * 0.5f) ? 7 : (cSteps - 1);
            } else {
                iStep = (intptr_t)(fDot + 0.5f);
            }

            if (iStep < cSteps) {
                float fDiff = pSteps[iStep] - pPoints[i];
                dX += pC[iStep] * fDiff;
                d2X += pC[iStep] * pC[iStep];
                dY += pD[iStep] * fDiff;
                d2Y += pD[iStep] * pD[iStep];
            }
        }

        if (d2X > 0.0f)
            fMin -= dX / d2X;
        if (d2Y > 0.0f)
            fMax -= dY / d2Y;

        if (fMin > fMax) {
            float f = fMin;
            fMin = fMax;
            fMax = f;
        }

        if ((dX * dX < (1.0f / 64.0f)) && (dY * dY < (1.0f / 64.0f)))
            break;
    }

    *pX = (fMin < -1.0f) ? -1.0f : ((fMin > 1.0f) ? 1.0f : fMin);
    *pY = (fMax < -1.0f) ? -1.0f : ((fMax > 1.0f) ? 1.0f : fMax);
}
