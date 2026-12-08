#include <hu/lang.h>

#if !HU_C_P || !HU_C_89_P || HU_CXX_P || HU_ASM_P
#    error "Expected C language detection"
#endif

#ifdef __STDC_VERSION__
#    if HU_STDC_VERSION != __STDC_VERSION__
#        error "C language version must reflect __STDC_VERSION__"
#    endif
#elif HU_STDC_VERSION != 198901L || HU_C_99_P
#    error "C language version must fall back to C89"
#endif

HU_BEGIN_EXTERN_C
HU_EXTERN_C int main(void);
HU_END_EXTERN_C

int
main(void)
{
    return hu_static_cast(int, 0.0);
}
