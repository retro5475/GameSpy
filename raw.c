int __thiscall sub_431340(char *this)
{
  char *v1; // esi
  char *v2; // eax
  int v3; // ecx
  char v4; // al
  char *v5; // eax
  char *v6; // eax
  int v7; // ecx
  __int16 v8; // ax
  char *v9; // eax
  int v10; // ecx
  int v11; // eax
  char v12; // al
  char *v13; // eax
  char *v14; // eax
  int v15; // ecx
  int v16; // eax
  char *v17; // eax
  int v18; // eax
  int v19; // ecx
  bool v20; // ST3F_1
  char *v21; // eax
  int v22; // ecx
  int v23; // eax
  int v24; // ecx
  char *v25; // eax
  int v26; // ecx
  char *v27; // eax
  int v28; // ecx
  int v29; // eax
  char *v30; // eax
  Concurrency::details::VirtualProcessor *v31; // ecx
  unsigned int v32; // eax
  char *v33; // eax
  int v34; // ecx
  unsigned int v35; // eax
  unsigned int v36; // eax
  char v37; // al
  char *v38; // eax
  char *v39; // eax
  int v40; // ecx
  int v41; // eax
  int v42; // ecx
  int v43; // eax
  char *v44; // eax
  Concurrency::details::VirtualProcessor *v45; // ecx
  unsigned int v46; // eax
  char *v47; // eax
  int v48; // ecx
  int v49; // eax
  char v50; // al
  char *v51; // eax
  char *v52; // eax
  int v53; // ecx
  int v54; // eax
  char v55; // al
  char *v56; // eax
  char *v57; // eax
  int v58; // ecx
  char v59; // ST3F_1
  char *v60; // eax
  int v61; // ecx
  int v62; // eax
  int v63; // ecx
  char v64; // al
  char *v65; // eax
  char *v66; // eax
  int v67; // ecx
  int v68; // eax
  bool v69; // ST3F_1
  char *v70; // eax
  int v71; // ecx
  int v72; // edi
  int v73; // ebp
  int v74; // ecx
  int v75; // ST1C_4
  int v76; // ST10_4
  char v77; // ST0C_1
  int v78; // ST00_4
  unsigned int v79; // eax
  char *v80; // eax
  int v81; // ecx
  char v82; // al
  char *v83; // eax
  char *v84; // eax
  int v85; // ecx
  int v86; // ST28_4
  char *v87; // eax
  int v88; // ecx
  char v89; // al
  char *v90; // eax
  char *v91; // eax
  int v92; // ecx
  char v93; // al
  char *v94; // eax
  Concurrency::details::VirtualProcessor *v95; // ecx
  char *v96; // eax
  int v97; // ecx
  char *v98; // eax
  int v99; // ecx
  int v100; // ST28_4
  char *v101; // eax
  int v102; // ecx
  char *v103; // eax
  int v104; // ecx
  int v105; // eax
  char v106; // al
  char *v107; // eax
  char *v108; // eax
  int v109; // ecx
  int v110; // eax
  char v111; // al
  char *v112; // eax
  char *v113; // eax
  int v114; // ecx
  char v115; // ST3F_1
  char *v116; // eax
  int v117; // ecx
  int v118; // eax
  int v119; // ecx
  int v120; // edi
  int v121; // eax
  int v122; // ecx
  bool v123; // ST3F_1
  char *v124; // eax
  int v125; // ecx
  int v126; // eax
  int v127; // ecx
  char *v128; // eax
  int v129; // ecx
  char v131; // [esp+10h] [ebp-9Ch]
  char v132; // [esp+20h] [ebp-8Ch]
  char v133; // [esp+30h] [ebp-7Ch]
  char v134; // [esp+40h] [ebp-6Ch]
  char v135; // [esp+50h] [ebp-5Ch]
  char v136; // [esp+6Ch] [ebp-40h]
  char v137; // [esp+7Ch] [ebp-30h]
  int v138; // [esp+8Ch] [ebp-20h]
  char v139; // [esp+90h] [ebp-1Ch]
  int v140; // [esp+A8h] [ebp-4h]

  v1 = this;
  sub_5A3B80(0);
  v140 = 0;
  sub_5912C0(asc_CFE8F4);
  LOBYTE(v140) = 1;
  v2 = (char *)sub_591610(&v132);
  sub_5912C0(v2);
  v3 = *((_DWORD *)v1 + 33);
  LOBYTE(v140) = 2;
  sub_8C9FF0(&v133);
  LOBYTE(v140) = 1;
  sub_591480(&v133);
  sub_419DC0(0);
  LOBYTE(v140) = 0;
  sub_591480(&v132);
  v4 = sub_5A3CB0(aGamespyhost, aGroup, 0);
  v5 = (char *)sub_4A2CB0(aSettingGroupU, v4);
  sub_5912C0(v5);
  LOBYTE(v140) = 3;
  v6 = (char *)sub_591610(&v133);
  sub_5912C0(v6);
  v7 = *((_DWORD *)v1 + 33);
  LOBYTE(v140) = 4;
  sub_8C9FF0(&v132);
  LOBYTE(v140) = 3;
  sub_591480(&v132);
  sub_419DC0(0);
  LOBYTE(v140) = 0;
  sub_591480(&v133);
  v8 = sub_5A3CB0(aGamespyhost, aGroup, 0);
  sub_449D00(v8);
  if ( sub_5A3CB0(aGamespyhost, aGroup, 0) == 1 )
    sub_40B500(1);
  else
    sub_40B500(0);
  sub_5912C0(aDone_0);
  LOBYTE(v140) = 5;
  v9 = (char *)sub_591610(&v133);
  sub_5912C0(v9);
  v10 = *((_DWORD *)v1 + 33);
  LOBYTE(v140) = 6;
  sub_8C9FF0(&v132);
  LOBYTE(v140) = 5;
  sub_591480(&v132);
  sub_419DC0(0);
  LOBYTE(v140) = 0;
  sub_591480(&v133);
  sub_5912C0(aDefaultnick);
  LOBYTE(v140) = 7;
  v11 = sub_5A3D10(&v134, aGamespyhost, aNickname, &v131);
  LOBYTE(v140) = 8;
  v12 = sub_591610(v11);
  v13 = (char *)sub_4A2CB0(aInitNetmainDpG, v12);
  sub_5912C0(v13);
  LOBYTE(v140) = 9;
  v14 = (char *)sub_591610(&v133);
  sub_5912C0(v14);
  v15 = *((_DWORD *)v1 + 33);
  LOBYTE(v140) = 10;
  sub_8C9FF0(&v132);
  LOBYTE(v140) = 9;
  sub_591480(&v132);
  sub_419DC0(0);
  LOBYTE(v140) = 8;
  sub_591480(&v133);
  LOBYTE(v140) = 7;
  sub_591480(&v134);
  LOBYTE(v140) = 0;
  sub_591480(&v131);
  sub_5912C0(aDefaultnick);
  LOBYTE(v140) = 11;
  v16 = sub_5A3D10(&v134, aGamespyhost, aNickname, &v132);
  LOBYTE(v140) = 12;
  v17 = (char *)sub_591610(v16);
  sub_5912C0(v17);
  LOBYTE(v140) = 13;
  v18 = sub_40B510(v1 + 612);
  v19 = *((_DWORD *)v1 + 19);
  v20 = sub_8D94C0(3, 1, 10.0, v18, &v131) == 0;
  LOBYTE(v140) = 12;
  sub_591480(&v131);
  LOBYTE(v140) = 11;
  sub_591480(&v134);
  LOBYTE(v140) = 0;
  sub_591480(&v132);
  if ( v20 )
  {
    sub_5912C0(aErrorAborting);
    LOBYTE(v140) = 14;
    v21 = (char *)sub_591610(&v132);
    sub_5912C0(v21);
    v22 = *((_DWORD *)v1 + 33);
    LOBYTE(v140) = 15;
    sub_8C9FF0(&v131);
    LOBYTE(v140) = 14;
    sub_591480(&v131);
    sub_419DC0(0);
    LOBYTE(v140) = 0;
    sub_591480(&v132);
    sub_5912C0((char *)&byte_D62A38);
    LOBYTE(v140) = 16;
    v23 = sub_40B510(v1 + 612);
    v24 = *((_DWORD *)v1 + 19);
    sub_8D94C0(1, 0, 10.0, v23, &v131);
    LOBYTE(v140) = 0;
    sub_591480(&v131);
    v140 = 17;
  }
  else
  {
    sub_5912C0(aDone_0);
    LOBYTE(v140) = 18;
    v25 = (char *)sub_591610(&v132);
    sub_5912C0(v25);
    v26 = *((_DWORD *)v1 + 33);
    LOBYTE(v140) = 19;
    sub_8C9FF0(&v131);
    LOBYTE(v140) = 18;
    sub_591480(&v131);
    sub_419DC0(0);
    LOBYTE(v140) = 0;
    sub_591480(&v132);
    sub_5912C0(aConnectingToGa);
    LOBYTE(v140) = 20;
    v27 = (char *)sub_591610(&v132);
    sub_5912C0(v27);
    v28 = *((_DWORD *)v1 + 33);
    LOBYTE(v140) = 21;
    sub_8C9FF0(&v131);
    LOBYTE(v140) = 20;
    sub_591480(&v131);
    sub_419DC0(0);
    LOBYTE(v140) = 0;
    sub_591480(&v132);
    sub_5912C0(aDefaultnick);
    LOBYTE(v140) = 22;
    v29 = sub_5A3D10(&v134, aGamespyhost, aNickname, &v132);
    LOBYTE(v140) = 23;
    v30 = (char *)sub_591610(v29);
    sub_5912C0(v30);
    v31 = (Concurrency::details::VirtualProcessor *)*((_DWORD *)v1 + 19);
    LOBYTE(v140) = 24;
    v32 = Concurrency::details::VirtualProcessor::GetExecutionResourceId(v31);
    sub_8DD0C0(v32, &v131);
    LOBYTE(v140) = 23;
    sub_591480(&v131);
    LOBYTE(v140) = 22;
    sub_591480(&v134);
    LOBYTE(v140) = 0;
    sub_591480(&v132);
    if ( sub_433A20(v1) )
    {
      sub_5912C0(aJoiningTitlero);
      LOBYTE(v140) = 26;
      v33 = (char *)sub_591610(&v132);
      sub_5912C0(v33);
      v34 = *((_DWORD *)v1 + 33);
      LOBYTE(v140) = 27;
      sub_8C9FF0(&v131);
      LOBYTE(v140) = 26;
      sub_591480(&v131);
      sub_419DC0(0);
      LOBYTE(v140) = 0;
      sub_591480(&v132);
      v35 = Concurrency::details::VirtualProcessor::GetExecutionResourceId(*((Concurrency::details::VirtualProcessor **)v1
                                                                           + 19));
      if ( sub_8DD180(v35) == 3 )
      {
        sub_5912C0((char *)&byte_D62A38);
        LOBYTE(v140) = 32;
        v43 = sub_5A3D10(&v134, aGamespyhost, aTitleroompassw, &v132);
        LOBYTE(v140) = 33;
        v44 = (char *)sub_591610(v43);
        sub_5912C0(v44);
        v45 = (Concurrency::details::VirtualProcessor *)*((_DWORD *)v1 + 19);
        LOBYTE(v140) = 34;
        v46 = Concurrency::details::VirtualProcessor::GetExecutionResourceId(v45);
        sub_8DF600(v46, &v131);
        LOBYTE(v140) = 33;
        sub_591480(&v131);
        LOBYTE(v140) = 32;
        sub_591480(&v134);
        LOBYTE(v140) = 0;
        sub_591480(&v132);
        if ( sub_433A20(v1) )
        {
          sub_5912C0(aCreatingStagin);
          LOBYTE(v140) = 36;
          v47 = (char *)sub_591610(&v132);
          sub_5912C0(v47);
          v48 = *((_DWORD *)v1 + 33);
          LOBYTE(v140) = 37;
          sub_8C9FF0(&v131);
          LOBYTE(v140) = 36;
          sub_591480(&v131);
          sub_419DC0(0);
          LOBYTE(v140) = 0;
          sub_591480(&v132);
          sub_5912C0(aDefaultroomnam);
          LOBYTE(v140) = 38;
          v49 = sub_5A3D10(&v134, aGamespyhost, aStagingroomnam, &v133);
          LOBYTE(v140) = 39;
          v50 = sub_591610(v49);
          v51 = (char *)sub_4A2CB0(aRoomnameIsS, v50);
          sub_5912C0(v51);
          LOBYTE(v140) = 40;
          v52 = (char *)sub_591610(&v132);
          sub_5912C0(v52);
          v53 = *((_DWORD *)v1 + 33);
          LOBYTE(v140) = 41;
          sub_8C9FF0(&v131);
          LOBYTE(v140) = 40;
          sub_591480(&v131);
          sub_419DC0(0);
          LOBYTE(v140) = 39;
          sub_591480(&v132);
          LOBYTE(v140) = 38;
          sub_591480(&v134);
          LOBYTE(v140) = 0;
          sub_591480(&v133);
          sub_5912C0(aNomap);
          LOBYTE(v140) = 42;
          v54 = sub_5A3D10(&v134, aGamespyhost, aMapname, &v133);
          LOBYTE(v140) = 43;
          v55 = sub_591610(v54);
          v56 = (char *)sub_4A2CB0(aMapnameIsS, v55);
          sub_5912C0(v56);
          LOBYTE(v140) = 44;
          v57 = (char *)sub_591610(&v132);
          sub_5912C0(v57);
          v58 = *((_DWORD *)v1 + 33);
          LOBYTE(v140) = 45;
          sub_8C9FF0(&v131);
          LOBYTE(v140) = 44;
          sub_591480(&v131);
          sub_419DC0(0);
          LOBYTE(v140) = 43;
          sub_591480(&v132);
          LOBYTE(v140) = 42;
          sub_591480(&v134);
          LOBYTE(v140) = 0;
          sub_591480(&v133);
          sub_5912C0(aNomap);
          LOBYTE(v140) = 46;
          sub_5912C0(aNomap);
          LOBYTE(v140) = 47;
          sub_5A3D10(&v134, aGamespyhost, aMapname, &v131);
          LOBYTE(v140) = 48;
          v59 = sub_591850(&v132);
          LOBYTE(v140) = 47;
          sub_591480(&v134);
          LOBYTE(v140) = 46;
          sub_591480(&v131);
          LOBYTE(v140) = 0;
          sub_591480(&v132);
          if ( v59 )
          {
            sub_5912C0(aErrorAborting);
            LOBYTE(v140) = 49;
            v60 = (char *)sub_591610(&v132);
            sub_5912C0(v60);
            v61 = *((_DWORD *)v1 + 33);
            LOBYTE(v140) = 50;
            sub_8C9FF0(&v131);
            LOBYTE(v140) = 49;
            sub_591480(&v131);
            sub_419DC0(0);
            LOBYTE(v140) = 0;
            sub_591480(&v132);
            sub_5912C0((char *)&byte_D62A38);
            LOBYTE(v140) = 51;
            v62 = sub_40B510(v1 + 612);
            v63 = *((_DWORD *)v1 + 19);
            sub_8D94C0(1, 0, 10.0, v62, &v131);
            LOBYTE(v140) = 0;
            sub_591480(&v131);
            v140 = 52;
          }
          else
          {
            v64 = sub_5A3CB0(aGamespyhost, aMaxplayers, 10);
            v65 = (char *)sub_4A2CB0(aMaxplayersU, v64);
            sub_5912C0(v65);
            LOBYTE(v140) = 53;
            v66 = (char *)sub_591610(&v132);
            sub_5912C0(v66);
            v67 = *((_DWORD *)v1 + 33);
            LOBYTE(v140) = 54;
            sub_8C9FF0(&v131);
            LOBYTE(v140) = 53;
            sub_591480(&v131);
            sub_419DC0(0);
            LOBYTE(v140) = 0;
            sub_591480(&v132);
            sub_5912C0((char *)&byte_D62A38);
            LOBYTE(v140) = 55;
            v68 = sub_5A3D10(&v134, aLangamespy, aStagingroompas, &v131);
            LOBYTE(v140) = 56;
            v69 = sub_5915E0(v68) != 0;
            LOBYTE(v140) = 55;
            sub_591480(&v134);
            LOBYTE(v140) = 0;
            sub_591480(&v131);
            if ( v69 )
            {
              sub_5912C0(aThisSessionIsP_0);
              LOBYTE(v140) = 57;
              v70 = (char *)sub_591610(&v132);
              sub_5912C0(v70);
              v71 = *((_DWORD *)v1 + 33);
              LOBYTE(v140) = 58;
              sub_8C9FF0(&v131);
              LOBYTE(v140) = 57;
              sub_591480(&v131);
              sub_419DC0(0);
              LOBYTE(v140) = 0;
              sub_591480(&v132);
            }
            sub_5912C0((char *)&byte_D62A38);
            LOBYTE(v140) = 59;
            sub_5912C0(aNomap);
            LOBYTE(v140) = 60;
            sub_5912C0(aDefaultroomnam);
            LOBYTE(v140) = 61;
            v72 = sub_5A3D10(&v137, aGamespyhost, aStagingroompas, &v133);
            LOBYTE(v140) = 62;
            v73 = sub_5A3D10(&v139, aGamespyhost, aMapname, &v132);
            LOBYTE(v140) = 63;
            v138 = sub_5A3D10(&v134, aGamespyhost, aStagingroomnam, &v131);
            v74 = *((_DWORD *)v1 + 19);
            LOBYTE(v140) = 64;
            v75 = sub_8D9EF0(v74);
            v76 = sub_5A3CB0(aGamespyhost, aMaxplayers, 10);
            v77 = sub_5A3CB0(aGamespyhost, aTeamsize, 0);
            v78 = v138;
            v79 = Concurrency::details::VirtualProcessor::GetExecutionResourceId(*((Concurrency::details::VirtualProcessor **)v1
                                                                                 + 19));
            sub_8DF030(v79, v78, v73, v72, v77, v76, 1, 1, v75, 0, 0, 0);
            LOBYTE(v140) = 63;
            sub_591480(&v134);
            LOBYTE(v140) = 62;
            sub_591480(&v139);
            LOBYTE(v140) = 61;
            sub_591480(&v137);
            LOBYTE(v140) = 60;
            sub_591480(&v131);
            LOBYTE(v140) = 59;
            sub_591480(&v132);
            LOBYTE(v140) = 0;
            sub_591480(&v133);
            if ( sub_433A20(v1) )
            {
              sub_5912C0(aDone_0);
              LOBYTE(v140) = 66;
              v80 = (char *)sub_591610(&v132);
              sub_5912C0(v80);
              v81 = *((_DWORD *)v1 + 33);
              LOBYTE(v140) = 67;
              sub_8C9FF0(&v131);
              LOBYTE(v140) = 66;
              sub_591480(&v131);
              sub_419DC0(0);
              LOBYTE(v140) = 0;
              sub_591480(&v132);
              v82 = sub_5A3CB0(aGamespyhost, aAlliance, 0);
              v83 = (char *)sub_4A2CB0(aSettingAllianc_0, v82);
              sub_5912C0(v83);
              LOBYTE(v140) = 68;
              v84 = (char *)sub_591610(&v132);
              sub_5912C0(v84);
              v85 = *((_DWORD *)v1 + 33);
              LOBYTE(v140) = 69;
              sub_8C9FF0(&v131);
              LOBYTE(v140) = 68;
              sub_591480(&v131);
              sub_419DC0(0);
              LOBYTE(v140) = 0;
              sub_591480(&v132);
              v86 = sub_5A3CB0(aGamespyhost, aAlliance, 0);
              Concurrency::details::VirtualProcessor::GetExecutionResourceId(*((Concurrency::details::VirtualProcessor **)v1
                                                                             + 19));
              sub_8DE4E0(v86, 1);
              if ( sub_433A20(v1) )
              {
                sub_5912C0(aDone_0);
                LOBYTE(v140) = 71;
                v87 = (char *)sub_591610(&v132);
                sub_5912C0(v87);
                v88 = *((_DWORD *)v1 + 33);
                LOBYTE(v140) = 72;
                sub_8C9FF0(&v131);
                LOBYTE(v140) = 71;
                sub_591480(&v131);
                sub_419DC0(0);
                LOBYTE(v140) = 0;
                sub_591480(&v132);
                sub_5A3CB0(aGamespyhost, aStarty, 0);
                sub_5A3CB0(aGamespyhost, aStartx, 0);
                v89 = sub_5A3CB0(aGamespyhost, aPlatform, 0);
                v90 = (char *)sub_4A2CB0(aSettingBindpoi, v89);
                sub_5912C0(v90);
                LOBYTE(v140) = 73;
                v91 = (char *)sub_591610(&v132);
                sub_5912C0(v91);
                v92 = *((_DWORD *)v1 + 33);
                LOBYTE(v140) = 74;
                sub_8C9FF0(&v131);
                LOBYTE(v140) = 73;
                sub_591480(&v131);
                sub_419DC0(0);
                LOBYTE(v140) = 0;
                sub_591480(&v132);
                sub_5A3CB0(aGamespyhost, aStarty, 0);
                sub_5A3CB0(aGamespyhost, aStartx, 0);
                v93 = sub_5A3CB0(aGamespyhost, aPlatform, 0);
                v94 = (char *)sub_4A2CB0(aUUU, v93);
                sub_5912C0(v94);
                v95 = (Concurrency::details::VirtualProcessor *)*((_DWORD *)v1 + 19);
                LOBYTE(v140) = 75;
                Concurrency::details::VirtualProcessor::GetExecutionResourceId(v95);
                sub_8DE790(&v131, 1);
                LOBYTE(v140) = 0;
                sub_591480(&v131);
                if ( sub_433A20(v1) )
                {
                  sub_5912C0(aDone_0);
                  LOBYTE(v140) = 77;
                  v96 = (char *)sub_591610(&v132);
                  sub_5912C0(v96);
                  v97 = *((_DWORD *)v1 + 33);
                  LOBYTE(v140) = 78;
                  sub_8C9FF0(&v131);
                  LOBYTE(v140) = 77;
                  sub_591480(&v131);
                  sub_419DC0(0);
                  LOBYTE(v140) = 0;
                  sub_591480(&v132);
                  sub_5912C0(aSettingPredefM);
                  LOBYTE(v140) = 79;
                  v98 = (char *)sub_591610(&v132);
                  sub_5912C0(v98);
                  v99 = *((_DWORD *)v1 + 33);
                  LOBYTE(v140) = 80;
                  sub_8C9FF0(&v131);
                  LOBYTE(v140) = 79;
                  sub_591480(&v131);
                  sub_419DC0(0);
                  LOBYTE(v140) = 0;
                  sub_591480(&v132);
                  v100 = sub_5A3CB0(aGamespyhost, aPredefmainchar, 0);
                  Concurrency::details::VirtualProcessor::GetExecutionResourceId(*((Concurrency::details::VirtualProcessor **)v1
                                                                                 + 19));
                  sub_8DE840(v100, 1);
                  if ( sub_433A20(v1) )
                  {
                    sub_5912C0(aDone_0);
                    LOBYTE(v140) = 82;
                    v101 = (char *)sub_591610(&v132);
                    sub_5912C0(v101);
                    v102 = *((_DWORD *)v1 + 33);
                    LOBYTE(v140) = 83;
                    sub_8C9FF0(&v131);
                    LOBYTE(v140) = 82;
                    sub_591480(&v131);
                    sub_419DC0(0);
                    LOBYTE(v140) = 0;
                    sub_591480(&v132);
                    sub_5912C0(aStartingDpHost);
                    LOBYTE(v140) = 84;
                    v103 = (char *)sub_591610(&v132);
                    sub_5912C0(v103);
                    v104 = *((_DWORD *)v1 + 33);
                    LOBYTE(v140) = 85;
                    sub_8C9FF0(&v131);
                    LOBYTE(v140) = 84;
                    sub_591480(&v131);
                    sub_419DC0(0);
                    LOBYTE(v140) = 0;
                    sub_591480(&v132);
                    sub_5912C0(aDefaultsession);
                    LOBYTE(v140) = 86;
                    v105 = sub_5A3D10(&v137, aGamespyhost, aSessionname, &v133);
                    LOBYTE(v140) = 87;
                    v106 = sub_591610(v105);
                    v107 = (char *)sub_4A2CB0(aSessionnameIsS, v106);
                    sub_5912C0(v107);
                    LOBYTE(v140) = 88;
                    v108 = (char *)sub_591610(&v132);
                    sub_5912C0(v108);
                    v109 = *((_DWORD *)v1 + 33);
                    LOBYTE(v140) = 89;
                    sub_8C9FF0(&v131);
                    LOBYTE(v140) = 88;
                    sub_591480(&v131);
                    sub_419DC0(0);
                    LOBYTE(v140) = 87;
                    sub_591480(&v132);
                    LOBYTE(v140) = 86;
                    sub_591480(&v137);
                    LOBYTE(v140) = 0;
                    sub_591480(&v133);
                    sub_5912C0(aNomap);
                    LOBYTE(v140) = 90;
                    v110 = sub_5A3D10(&v137, aGamespyhost, aMapname, &v133);
                    LOBYTE(v140) = 91;
                    v111 = sub_591610(v110);
                    v112 = (char *)sub_4A2CB0(aMapnameIsS, v111);
                    sub_5912C0(v112);
                    LOBYTE(v140) = 92;
                    v113 = (char *)sub_591610(&v132);
                    sub_5912C0(v113);
                    v114 = *((_DWORD *)v1 + 33);
                    LOBYTE(v140) = 93;
                    sub_8C9FF0(&v131);
                    LOBYTE(v140) = 92;
                    sub_591480(&v131);
                    sub_419DC0(0);
                    LOBYTE(v140) = 91;
                    sub_591480(&v132);
                    LOBYTE(v140) = 90;
                    sub_591480(&v137);
                    LOBYTE(v140) = 0;
                    sub_591480(&v133);
                    sub_5912C0(aNomap);
                    LOBYTE(v140) = 94;
                    sub_5912C0(aNomap);
                    LOBYTE(v140) = 95;
                    sub_5A3D10(&v137, aGamespyhost, aMapname, &v131);
                    LOBYTE(v140) = 96;
                    v115 = sub_591850(&v132);
                    LOBYTE(v140) = 95;
                    sub_591480(&v137);
                    LOBYTE(v140) = 94;
                    sub_591480(&v131);
                    LOBYTE(v140) = 0;
                    sub_591480(&v132);
                    if ( v115 )
                    {
                      sub_5912C0(aErrorAborting);
                      LOBYTE(v140) = 97;
                      v116 = (char *)sub_591610(&v132);
                      sub_5912C0(v116);
                      v117 = *((_DWORD *)v1 + 33);
                      LOBYTE(v140) = 98;
                      sub_8C9FF0(&v131);
                      LOBYTE(v140) = 97;
                      sub_591480(&v131);
                      sub_419DC0(0);
                      LOBYTE(v140) = 0;
                      sub_591480(&v132);
                      sub_5912C0((char *)&byte_D62A38);
                      LOBYTE(v140) = 99;
                      v118 = sub_40B510(v1 + 612);
                      v119 = *((_DWORD *)v1 + 19);
                      sub_8D94C0(1, 0, 10.0, v118, &v131);
                      LOBYTE(v140) = 0;
                      sub_591480(&v131);
                      v140 = 100;
                    }
                    else
                    {
                      sub_5912C0((char *)&byte_D62A38);
                      LOBYTE(v140) = 101;
                      sub_5912C0(aNomap);
                      LOBYTE(v140) = 102;
                      sub_5912C0(aDefaultsession);
                      LOBYTE(v140) = 103;
                      v120 = sub_5A3D10(&v139, aGamespyhost, aMapname, &v132);
                      LOBYTE(v140) = 104;
                      v121 = sub_5A3D10(&v137, aGamespyhost, aSessionname, &v131);
                      v122 = *((_DWORD *)v1 + 19);
                      LOBYTE(v140) = 105;
                      v123 = sub_8DA0D0(v121, v120, 0, 0, &v133, 1, 1, 0, 0, 0) == 0;
                      LOBYTE(v140) = 104;
                      sub_591480(&v137);
                      LOBYTE(v140) = 103;
                      sub_591480(&v139);
                      LOBYTE(v140) = 102;
                      sub_591480(&v131);
                      LOBYTE(v140) = 101;
                      sub_591480(&v132);
                      LOBYTE(v140) = 0;
                      sub_591480(&v133);
                      if ( v123 )
                      {
                        sub_5912C0(aErrorAborting);
                        LOBYTE(v140) = 106;
                        v124 = (char *)sub_591610(&v132);
                        sub_5912C0(v124);
                        v125 = *((_DWORD *)v1 + 33);
                        LOBYTE(v140) = 107;
                        sub_8C9FF0(&v131);
                        LOBYTE(v140) = 106;
                        sub_591480(&v131);
                        sub_419DC0(0);
                        LOBYTE(v140) = 0;
                        sub_591480(&v132);
                        sub_5912C0((char *)&byte_D62A38);
                        LOBYTE(v140) = 108;
                        v126 = sub_40B510(v1 + 612);
                        v127 = *((_DWORD *)v1 + 19);
                        sub_8D94C0(1, 0, 10.0, v126, &v131);
                        LOBYTE(v140) = 0;
                        sub_591480(&v131);
                        v140 = 109;
                      }
                      else
                      {
                        sub_5912C0(aIfAllClientsAr_0);
                        LOBYTE(v140) = 110;
                        v128 = (char *)sub_591610(&v134);
                        sub_5912C0(v128);
                        v129 = *((_DWORD *)v1 + 33);
                        LOBYTE(v140) = 111;
                        sub_8C9FF0(&v133);
                        LOBYTE(v140) = 110;
                        sub_591480(&v133);
                        sub_419DC0(0);
                        LOBYTE(v140) = 0;
                        sub_591480(&v134);
                        v140 = 112;
                      }
                    }
                  }
                  else
                  {
                    v140 = 81;
                  }
                }
                else
                {
                  v140 = 76;
                }
              }
              else
              {
                v140 = 70;
              }
            }
            else
            {
              v140 = 65;
            }
          }
        }
        else
        {
          v140 = 35;
        }
      }
      else
      {
        v36 = Concurrency::details::VirtualProcessor::GetExecutionResourceId(*((Concurrency::details::VirtualProcessor **)v1
                                                                             + 19));
        v37 = sub_8DD180(v36);
        v38 = (char *)sub_4A2CB0(aWrongStatusUAb, v37);
        sub_5912C0(v38);
        LOBYTE(v140) = 28;
        v39 = (char *)sub_591610(&v132);
        sub_5912C0(v39);
        v40 = *((_DWORD *)v1 + 33);
        LOBYTE(v140) = 29;
        sub_8C9FF0(&v131);
        LOBYTE(v140) = 28;
        sub_591480(&v131);
        sub_419DC0(0);
        LOBYTE(v140) = 0;
        sub_591480(&v132);
        sub_5912C0((char *)&byte_D62A38);
        LOBYTE(v140) = 30;
        v41 = sub_40B510(v1 + 612);
        v42 = *((_DWORD *)v1 + 19);
        sub_8D94C0(1, 0, 10.0, v41, &v131);
        LOBYTE(v140) = 0;
        sub_591480(&v131);
        v140 = 31;
      }
    }
    else
    {
      v140 = 25;
    }
  }
  sub_591480(&v136);
  v140 = -1;
  return sub_5A2470(&v135);
}
