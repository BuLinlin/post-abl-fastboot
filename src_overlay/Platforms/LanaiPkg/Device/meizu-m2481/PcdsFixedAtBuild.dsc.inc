[PcdsFixedAtBuild.common]
  gArmTokenSpaceGuid.PcdSystemMemorySize|0x300000000        # 12GB baseline (RamPartitionDxe probes full RAM)

  # Meizu 21 Pro (m2481) 1368x3192 AMOLED CMD-Mode (Panel_meizu_amoled_m2481_boe_dsc_cmd)
  gAndromedaPkgTokenSpaceGuid.PcdMipiFrameBufferWidth|1368
  gAndromedaPkgTokenSpaceGuid.PcdMipiFrameBufferHeight|3192

  # Display Caller
  gAndromedaPkgTokenSpaceGuid.PcdDisplayCallerExitDisableDisplay|TRUE
  gAndromedaPkgTokenSpaceGuid.PcdDisplayCallerStallBeforeEnable|1000

  # SMBIOS Info (Meizu 21 Pro / m2481)
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosSystemBrand|"Meizu"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosSystemRetailSku|"M2481"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosSystemRetailModel|"MEIZU 21 Pro"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosSystemModel|"MEIZU 21 Pro"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosBoardModel|"m2481"

  gAndromedaPkgTokenSpaceGuid.PcdABLProduct|"meizu21Pro"
  # DIAG: disable PrePi-armed 28s Gunyah hardware watchdog guard to check whether
  # the boot loop is caused by DXE driver loading exceeding the 28s timeout.
  gAndromedaPkgTokenSpaceGuid.PcdBootHwWdogGuard|FALSE

  # DIAG: show early PrePi/DXE serial log + cyan bar on framebuffer (diagnostic build)
  gAndromedaPkgTokenSpaceGuid.PcdPablEarlyVerboseScreenLog|TRUE

  # Top safe-area inset for centered punch-hole camera cutout (1368x3192)
  gQcomTokenSpaceGuid.PcdPablTopSafeAreaPx|120

[PcdsDynamicDefault.common]
  gEfiMdeModulePkgTokenSpaceGuid.PcdVideoHorizontalResolution|1368
  gEfiMdeModulePkgTokenSpaceGuid.PcdVideoVerticalResolution|3192
  gEfiMdeModulePkgTokenSpaceGuid.PcdSetupVideoHorizontalResolution|1368
  gEfiMdeModulePkgTokenSpaceGuid.PcdSetupVideoVerticalResolution|3192
  gEfiMdeModulePkgTokenSpaceGuid.PcdSetupConOutColumn|171  # 1368 / 8
  gEfiMdeModulePkgTokenSpaceGuid.PcdSetupConOutRow|168     # 3192 / 19
  gEfiMdeModulePkgTokenSpaceGuid.PcdConOutColumn|171       # 1368 / 8
  gEfiMdeModulePkgTokenSpaceGuid.PcdConOutRow|168          # 3192 / 19
