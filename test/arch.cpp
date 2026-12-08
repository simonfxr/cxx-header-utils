#include <hu/arch.h>
#include <hu/bits.h>
#include <hu/endian.h>

#if defined(_M_ARM64EC) || defined(__arm64ec__)
#    if !HU_ARCH_ARM_P || HU_ARCH_X86_P || !HU_BITS_64_P
#        error "ARM64EC must select 64-bit ARM, not x86"
#    endif
#endif

#if defined(__s390x__) && (!HU_BITS_64_P || !HU_BIG_ENDIAN_P)
#    error "s390x must be detected as 64-bit big-endian"
#endif

#if defined(__loongarch64) && (!HU_BITS_64_P || !HU_LITTLE_ENDIAN_P)
#    error "LoongArch64 must be detected as 64-bit little-endian"
#endif

int
main()
{
    return 0;
}
